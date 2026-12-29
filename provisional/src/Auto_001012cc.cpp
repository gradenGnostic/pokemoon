// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t sub_2febd0(uint8_t*, uint16_t, const uint8_t*);
extern void sub_2fe350(uint32_t*);
extern void sub_2fe37c(uint32_t*);
extern const uint8_t lit_00101384[];
extern const uint8_t lit_0010132a[];
extern "C" void Auto_001012cc(uint32_t* arg0, const uint16_t* arg1, int32_t arg2) __asm__("Auto_001012cc");
extern "C" void Auto_001012cc(uint32_t* arg0, const uint16_t* arg1, int32_t arg2) {
uint8_t mode[8];
uint8_t out[8];
int32_t i = 0;
int32_t total = 0;
mode[0] = lit_00101384[0];
mode[1] = lit_00101384[1];
mode[2] = lit_00101384[2];
mode[3] = lit_00101384[3];
mode[4] = lit_00101384[4];
mode[5] = lit_00101384[5];
mode[6] = lit_00101384[6];
mode[7] = lit_00101384[7];
while (1) {
    if (((arg0[0] & 0x20u) != 0) && ((int32_t)arg0[7] <= total)) break;
    int32_t process;
    if (i < arg2) process = 1;
    else process = (arg1[i] != 0);
    if (!process) break;
    int32_t n = sub_2febd0(out, arg1[i], mode);
    if (n == -1) {
        i++;
        continue;
    }
    if (((arg0[0] & 0x20u) != 0) && ((uint32_t)(total + n) > arg0[7])) break;
    total += n;
    i++;
}
arg0[6] = arg0[6] - (uint32_t)total;
sub_2fe350(arg0);
mode[0] = lit_0010132a[0];
mode[1] = lit_0010132a[1];
mode[2] = lit_0010132a[2];
mode[3] = lit_0010132a[3];
mode[4] = lit_0010132a[4];
mode[5] = lit_0010132a[5];
mode[6] = lit_0010132a[6];
mode[7] = lit_0010132a[7];
for (int32_t j = 0; j < i; j++) {
    int32_t n = sub_2febd0(out, arg1[j], mode);
    if (n == -1) continue;
    for (int32_t k = 0; k < n; k++) {
        ((void (*)(uint32_t, uint32_t))(uintptr_t)arg0[1])((uint32_t)out[k], arg0[2]);
    }
}
arg0[8] = arg0[8] + (uint32_t)total;
sub_2fe37c(arg0);
}
