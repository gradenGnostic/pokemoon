// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t* Auto_00287bb4(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00287bb4");
extern "C" uint8_t* Auto_00287bb4(uint8_t* arg0, uint8_t* arg1) {
uint16_t marker = (uint16_t)((uint16_t)arg0[4] | ((uint16_t)arg0[5] << 8));
uint8_t* end;
uint8_t* cur;
if (marker == 0xFEFF) {
    if (arg1 != 0) {
        uint32_t off = (uint32_t)arg1[4] | ((uint32_t)arg1[5] << 8) | ((uint32_t)arg1[6] << 16) | ((uint32_t)arg1[7] << 24);
        end = arg1 + off;
    } else {
        uint16_t h = (uint16_t)((uint16_t)arg0[16] | ((uint16_t)arg0[17] << 8));
        if (h == 0) return 0;
        uint16_t off16 = (uint16_t)((uint16_t)arg0[6] | ((uint16_t)arg0[7] << 8));
        end = arg0 + off16;
    }
    {
        uint32_t off = (uint32_t)arg0[12] | ((uint32_t)arg0[13] << 8) | ((uint32_t)arg0[14] << 16) | ((uint32_t)arg0[15] << 24);
        cur = arg0 + off;
    }
} else {
    if (arg1 != 0) {
        uint32_t v = (uint32_t)arg1[4] | ((uint32_t)arg1[5] << 8) | ((uint32_t)arg1[6] << 16) | ((uint32_t)arg1[7] << 24);
        uint32_t off = ((v & 0xFFu) << 24) | ((v & 0xFF00u) << 8) | ((v >> 8) & 0xFF00u) | ((v >> 24) & 0xFFu);
        end = arg1 + off;
    } else {
        uint16_t h = (uint16_t)((uint16_t)arg0[16] | ((uint16_t)arg0[17] << 8));
        if (h == 0) return 0;
        uint16_t v16 = (uint16_t)((uint16_t)arg0[6] | ((uint16_t)arg0[7] << 8));
        uint16_t off16 = (uint16_t)((uint16_t)(v16 >> 8) | (uint16_t)(v16 << 8));
        end = arg0 + off16;
    }
    {
        uint32_t v = (uint32_t)arg0[12] | ((uint32_t)arg0[13] << 8) | ((uint32_t)arg0[14] << 16) | ((uint32_t)arg0[15] << 24);
        uint32_t off = ((v & 0xFFu) << 24) | ((v & 0xFF00u) << 8) | ((v >> 8) & 0xFF00u) | ((v >> 24) & 0xFFu);
        cur = arg0 + off;
    }
}
if (cur > end) return end;
return 0;
}
