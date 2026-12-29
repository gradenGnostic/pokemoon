// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_002b26d4(uint8_t *arg0, const uint8_t *arg1, int32_t arg2);
uint32_t sub_002b2834(uint8_t *arg0, uint8_t *arg1, uint32_t arg2, uint32_t *arg3);
void sub_002b7ce8(uint8_t *arg0, const uint8_t *arg1);
void sub_002ac160(uint8_t *arg0, const uint8_t *arg1);
int32_t sub_00301170(const uint8_t *arg0);
void sub_002ac1d8(uint8_t *arg0, const uint8_t *arg1);
extern "C" uint32_t Auto_002b4f98(uint8_t* arg0, const uint8_t* arg1) __asm__("Auto_002b4f98");
extern "C" uint32_t Auto_002b4f98(uint8_t* arg0, const uint8_t* arg1) {
uint8_t *base = arg0;
uint8_t *r6 = base + 0x100;
int8_t v = *(int8_t *)(r6 + 0x91);
uint8_t frame[0x100];
uint8_t *aligned = (uint8_t *)(((uint32_t)frame + 0x1f) & ~(uint32_t)0x1f);
uint32_t size;

if (sub_002b26d4(base + 0x11c, arg1, (int32_t)v) == 0) {
    *(uint32_t *)(base + 0x180) = *(uint32_t *)(r6 + 0x34);
    return 0;
}

*(uint8_t *)(base + 0x190) = 1;
size = 0;
if (sub_002b2834(base + 0x11c, aligned, 0x40, &size) == 0) {
    *(uint32_t *)(base + 0x180) = *(uint32_t *)(r6 + 0x34);
    return 0;
}
if (size != 0x40) {
    return 0;
}

sub_002b7ce8(base + 0x13c, aligned);
sub_002ac160(base, base + 0x13c);

{
    int32_t len = (int32_t)sub_00301170(arg1);
    int32_t i;
    for (i = len - 1; i >= 0; i--) {
        int8_t c = (int8_t)arg1[i];
        if (c == (int8_t)0x2f || c == (int8_t)0x5c) {
            if (i >= 0x100) {
                return 0;
            }
            {
                uint32_t n = 0;
                uint32_t limit = (uint32_t)i;
                const uint8_t *p = arg1;
                uint8_t *out = frame;
                if (limit > 0xffu) {
                    limit = 0xffu;
                }
                while (n < limit) {
                    uint8_t ch = *p;
                    n++;
                    *out++ = ch;
                    p++;
                    if (*p == 0) {
                        break;
                    }
                }
                *out = 0;
                frame[i] = 0;
                sub_002ac1d8(base, frame);
            }
            return 1;
        }
    }
}

return 1;
}
