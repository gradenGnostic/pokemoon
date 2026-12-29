// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* sub_301888(uint32_t size);
extern int32_t sub_100f6c(uint8_t* buf, uint32_t size, const void* fmt, const void* arg);
extern void sub_357cd8(uint8_t* ptr);
extern "C" uint8_t* Auto_00301924(uint8_t* arg0, int32_t arg1, const void* arg2, const void* arg3) __asm__("Auto_00301924");
extern "C" uint8_t* Auto_00301924(uint8_t* arg0, int32_t arg1, const void* arg2, const void* arg3) {
uint8_t* buf = (uint8_t*)arg0;
int32_t given = (int32_t)arg1;
uint32_t size = (given != 0) ? (uint32_t)given : 0x40u;
if (buf == 0) {
    buf = sub_301888(size);
}
for (;;) {
    int32_t r = sub_100f6c(buf, size, arg2, arg3);
    if (r < 0) {
        buf[0] = 0;
        return buf;
    }
    if ((int32_t)size < r) {
        size = (uint32_t)r + 1u;
    } else if ((int32_t)size == r) {
        size = size << 1;
    } else {
        return buf;
    }
    if (given != 0) {
        return 0;
    }
    sub_357cd8(buf);
    buf = sub_301888(size);
}
}
