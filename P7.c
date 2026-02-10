#include <REGX51.H>
void delay_ms(int ms) {
    while(ms--) {
        char j;
        for(j = 0; j < 120; j++);
    }
}
const char display_data[] = {0x06, 0x3F, 0x3F, 0x66};
void main(void) {
    char i;
    P2 = 0xFF;
    while(1) {
        for(i = 0; i < 4; i++) {
            P1 = display_data[i];
            P2 = ~(1 << i);
            delay_ms(500);
            P2 = 0xFF;
            delay_ms(150);
        }
    }
}						
/*#include <REGX51.H>

void delay_ms(unsigned int ms) {
    unsigned int i;
    while(ms--) {
        for(i = 0; i < 120; i++);
    }
}

const char scroll_data[] = {
    0x00, 0x00, 0x00, 0x00,
    0x5B, 0x4F, 0x06, 0x7D, 0x5B, 0x06, 0x07, 0x06, 0x3F, 0x3F, 0x66
};

#define SCROLL_DATA_LENGTH 15

void main(void) {
    char display_pos;
    char scroll_start_pos;
    int frame_delay;

    while(1) {
        for(scroll_start_pos = 0; scroll_start_pos <= (SCROLL_DATA_LENGTH - 4); scroll_start_pos++) {
            for(frame_delay = 0; frame_delay < 30; frame_delay++) {
                for(display_pos = 0; display_pos < 4; display_pos++) {
                    P1 = scroll_data[scroll_start_pos + display_pos];
                    P2 = ~(1 << display_pos);
                    delay_ms(5);
                    P2 = 0xFF;
                }
            }
        }
    }
}								 */