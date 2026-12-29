// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
unsigned char *FUN_001054dc(void *arg0);
extern "C" void Auto_00344fac(void* arg0) __asm__("Auto_00344fac");
extern "C" void Auto_00344fac(void* arg0) {
unsigned char *self = (unsigned char *)arg0;
if (*(unsigned char *)(self + 0x14) != 1) {
    *(unsigned char *)(self + 0x60) = 1;
} else {
    unsigned char cur = *(unsigned char *)(self + 0x60);
    unsigned char next;
    if (cur != 1) {
        next = 1;
    } else {
        next = 0;
    }
    *(unsigned char *)(self + 0x60) = next;
    if (next == 0) {
        return;
    }
}

*(unsigned char *)(self + 0x54) = 0;
if (*(unsigned char *)(self + 0x55) != 0) {
    unsigned int timer = *(unsigned int *)(self + 0x5C);
    timer = timer - 1;
    *(unsigned int *)(self + 0x5C) = timer;
    if (timer == 0) {
        *(unsigned char *)(self + 0x55) = 0;
    }
}

{
    unsigned char *in0 = FUN_001054dc(arg0);
    if (*(unsigned char *)(in0 + 9) == 0) {
        return;
    }
    {
        unsigned short curX = *(unsigned short *)(FUN_001054dc(arg0) + 0);
        unsigned char tracking = *(unsigned char *)(self + 0x55);
        unsigned short curY = *(unsigned short *)(FUN_001054dc(arg0) + 2);
        if (tracking == 0) {
            *(unsigned short *)(self + 0x58) = curY;
            *(unsigned char *)(self + 0x55) = 1;
            *(unsigned short *)(self + 0x56) = curX;
            *(unsigned int *)(self + 0x5C) = *(unsigned int *)(self + 0x50);
            return;
        }
        {
            short dx = (short)(curX - *(unsigned short *)(self + 0x56));
            short dy = (short)(curY - *(unsigned short *)(self + 0x58));
            int r = *(int *)(self + 0x4C);
            if (*(unsigned char *)(self + 0x48) != 0) {
                /* Disassembly: smlabb accumulates dx*dx + term, then compares to r*r (bhi).
                   The listing shows 'lsl r3,r1,#1' for the term, but the squared-distance
                   pattern is best represented as dy*dy. */
                int dist = (int)dx * (int)dx + (int)dy * (int)dy;
                if ((unsigned int)dist <= (unsigned int)(r * r)) {
                    *(unsigned char *)(self + 0x54) = 1;
                    *(unsigned char *)(self + 0x55) = 0;
                }
            } else {
                int adx = (dx < 0) ? -(int)dx : (int)dx;
                if ((unsigned int)adx <= (unsigned int)r) {
                    int ady = (dy < 0) ? -(int)dy : (int)dy;
                    if ((unsigned int)ady <= (unsigned int)r) {
                        *(unsigned char *)(self + 0x54) = 1;
                        *(unsigned char *)(self + 0x55) = 0;
                    }
                }
            }
        }
    }
}
}
