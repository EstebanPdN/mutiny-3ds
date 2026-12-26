// Host regression test for the shared 3DS and macOS test driver.
#include "platform/script.h"
#include <assert.h>
#include <limits.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(void) {
    Input in = {0};
    char shot[64];

    script_load("bad:q;3:t4;4:h1,2;5:s../outside;6:k;7:x;8:");
    assert(!script_active());

    script_load("0:kS;0:kE;3:t60,165;6:h20,30,2;8:d0,0,100,80,4;13:sweapons\r\n14:q");
    assert(script_active());
    assert(script_apply(&in, 0, shot, sizeof shot));
    assert(in.held == (BTN_START | BTN_SELECT));
    in = (Input){0};
    assert(script_apply(&in, 3, shot, sizeof shot));
    assert(!in.held && in.touch && in.tx == 60 && in.ty == 165);
    assert(script_apply(&in, 7, shot, sizeof shot));
    assert(in.tx == 20 && in.ty == 30);
    assert(script_apply(&in, 10, shot, sizeof shot));
    assert(in.tx == 50 && in.ty == 40);
    assert(script_apply(&in, 13, shot, sizeof shot));
    assert(!strcmp(shot, "weapons"));
    assert(!script_apply(&in, 14, shot, sizeof shot));
    assert(!shot[0]);

    script_load("1:d-2147483648,0,2147483647,100;2:sname");
    assert(script_apply(&in, 2, shot, 0));
    assert(!shot[0]);
    assert(script_apply(&in, 11, NULL, 0));
    assert(in.tx == INT_MAX && in.ty == 100);
    const uint8_t rgb[] = {1, 2, 3};
    assert(!png_write_rgb(".", rgb, 1, 1));
    char path[] = "build/test-image-XXXXXX";
    int fd = mkstemp(path);
    assert(fd >= 0);
    close(fd);
    assert(png_write_rgb(path, rgb, 1, 1));
    assert(remove(path) == 0);

    script_load(NULL);
    assert(!script_active());
}
