// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00206064(uint8_t *arg0, void *arg1, void *arg2, void *arg3, void *arg4, uint32_t *arg5, uint8_t *arg6, int32_t arg7, uint32_t arg8);
extern "C" void Auto_0021908c(uint8_t* arg0, void* arg1, void* arg2, void* arg3, void* arg4, uint32_t arg5, int32_t arg6, uint32_t arg7) __asm__("Auto_0021908c");
extern "C" void Auto_0021908c(uint8_t* arg0, void* arg1, void* arg2, void* arg3, void* arg4, uint32_t arg5, int32_t arg6, uint32_t arg7) {
uint8_t *p3 = (uint8_t *)arg2;
uint8_t *p3_begin = *(uint8_t **)(p3 + 0);
uint8_t *p3_end = *(uint8_t **)(p3 + 4);
int32_t count3 = (int32_t)((p3_end - p3_begin) / 24);

uint8_t *p4 = (uint8_t *)arg3;
uint8_t *p4_begin = *(uint8_t **)(p4 + 0);
uint8_t *p4_end = *(uint8_t **)(p4 + 4);
int32_t count4 = (int32_t)((p4_end - p4_begin) / 24);

uint8_t *fp_base = *(uint8_t **)((uint8_t *)arg4);

if (count3 > 0) {
    for (int32_t i = 0; i < count3; i++) {
        int32_t idx = (count4 == 1) ? 0 : i;
        uint8_t *base = fp_base + idx * 156;
        uint8_t *inner = *(uint8_t **)(base + 0x78);
        uint8_t *inner_end = *(uint8_t **)(base + 0x7C);
        int32_t inner_count = (int32_t)((inner_end - inner) / 40);
        uint8_t found = 0;
        if (inner_count != 0 && inner != inner_end) {
            int8_t needle = *(int8_t *)(p3_begin + i * 24 + 16);
            uint8_t *cur = inner;
            do {
                if (*(int8_t *)(cur + 5) == needle) {
                    found = 1;
                }
                cur += 40;
            } while (cur != inner_end);
        }
        if (found == 0) {
            break;
        }
    }
}

uint32_t local6 = (uint32_t)arg5;
uint8_t local_bool = (arg6 != 0) ? (uint8_t)1 : (uint8_t)0;
FUN_00206064(arg0 + 0x18, arg1, arg2, arg3, arg4, &local6, &local_bool, arg6, arg7);
}
