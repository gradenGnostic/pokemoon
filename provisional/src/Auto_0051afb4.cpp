// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t sub_2ff960(int32_t arg0, int32_t arg1);
extern void sub_108208(void);
extern void sub_100244(const void* arg0);
extern void sub_100260(void* arg0, const void* arg1, const void* arg2);
extern "C" uint32_t Auto_0051afb4(uint8_t* arg0, uint8_t* arg1, int32_t arg2) __asm__("Auto_0051afb4");
extern "C" uint32_t Auto_0051afb4(uint8_t* arg0, uint8_t* arg1, int32_t arg2) {
uint8_t* r7 = 0;
if (arg0 == 0 || (r7 = *(uint8_t**)arg0) == 0) {
    sub_108208();
    return 0u;
}
if (*(uint16_t*)(r7 + 4) != 0xF1E0u) {
    sub_108208();
    return 0u;
}
uint8_t* base0 = *(uint8_t**)(arg0 + 8);
uint32_t v20 = *(uint32_t*)(arg0 + 0x20);
uint32_t r4off = *(uint32_t*)(r7 + 0x24);
if (base0 == 0) {
    base0 = r7 + *(uint32_t*)(r7 + 0x10);
}
uint8_t* fp = base0 + v20;
uint32_t r0_28 = *(uint32_t*)(r7 + 0x28);
if (r4off > r0_28) {
    sub_108208();
    return 0u;
}
int16_t stride = *(int16_t*)(r7 + 0xA);
int32_t count = sub_2ff960((int32_t)(r0_28 - r4off), (int32_t)stride);
uint32_t status = 0;
uint32_t v28 = *(uint32_t*)(arg0 + 0x28);
uint32_t avail = (v28 - v20) + ((uint32_t)(0 - count) * 4u);
uint8_t* r4ptr = r7 + r4off;
if (avail < 0x10u) {
    sub_108208();
    return 0u;
}
if (arg1 != 0) {
    int32_t ip = 0;
    for (;;) {
        uint8_t* name = *(uint8_t**)(arg1 + (ip * 8));
        if (name == 0) {
            break;
        }
        if ((arg2 > ip) || (arg2 == -1)) {
            uint32_t hval = 0;
            if (*name != 0) {
                uint8_t* p = name;
                for (;;) {
                    int8_t c = (int8_t)*p;
                    uint8_t next = *(uint8_t*)(p + 1);
                    p = p + 1;
                    hval = (hval + (hval * 2u) + (hval << 7)) ^ (uint32_t)c;
                    if (next == 0) {
                        break;
                    }
                }
            }
            *(uint32_t*)(fp + (ip * 4)) = hval;
            ip = ip + 1;
            continue;
        }
        break;
    }
}
if (count > 0) {
    int32_t i = 0;
    do {
        uint32_t cur0 = *(uint32_t*)r4ptr;
        if (cur0 == 0) {
            bool resolved = false;
            if (arg1 != 0) {
                uint32_t want = *(uint32_t*)(r4ptr + 4);
                int32_t j = 0;
                while (1) {
                    uint8_t* name2 = *(uint8_t**)(arg1 + (j * 8));
                    if (name2 == 0) {
                        break;
                    }
                    if ((arg2 > j) || (arg2 == -1)) {
                        uint32_t hv = *(uint32_t*)(fp + (j * 4));
                        if (hv == want) {
                            uint8_t* val = *(uint8_t**)(arg1 + (j * 8) + 4);
                            if (val != 0) {
                                *(uint8_t**)r4ptr = val;
                                resolved = true;
                            }
                            break;
                        }
                        j = j + 1;
                        continue;
                    }
                    if (arg2 == -1) {
                        continue;
                    }
                    break;
                }
            }
            if (!resolved) {
                status = 0x13u;
                if (arg1 == 0) {
                    uint8_t buf[16];
                    sub_100244((const void*)(uintptr_t)0x0051B194u);
                    sub_100260(buf, (const void*)(uintptr_t)0x0051B1A8u, (const void*)(r4ptr + 4));
                    sub_100244(buf);
                    sub_100244((const void*)(uintptr_t)0x0051B1B0u);
                }
            }
        }
        i = i + 1;
        r4ptr = r4ptr + *(int16_t*)(r7 + 0xA);
    } while (i < count);
    if (status != 0) {
        return status;
    }
}
uint32_t flags = *(uint32_t*)(arg0 + 0x30);
*(uint32_t*)(arg0 + 0x30) = flags | 0x1000u;
return status;
}
