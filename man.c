#include <REGX51.H>

void delay(int t) {
    int i, j;
    for(i = 0; i < t; i++)
        for(j = 0; j < 100; j++);
}

void main() {
    int i;
    char leds[8] = {0x40, 0x20, 0x10, 0x08, 0x04, 0x02, 0x01, 0x00}; // moving bit

    while(1) {
        // Phase 1: P1 D6?D0, P2 D1?D7
        for(i = 0; i < 8; i++) {
            P1 = fixedP1 | leds[i];      // keep D7 ON always
            P2 = fixedP2 | leds[7];    // keep D0 ON always, reverse direction
            delay(200);
        }

        // Phase 2: P1 D0?D6, P2 D7?D1
        for(i = 7; i >= 0; i--) {
            P1 = fixedP1 | leds[i];
            P2 = fixedP2 | leds[7-];
            delay(200);
        }
    }
}
