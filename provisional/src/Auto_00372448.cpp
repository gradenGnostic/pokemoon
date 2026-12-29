// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003732b0(void* arg0, uintptr_t arg1);
void FUN_003732cc(void* arg0);
extern "C" void* Auto_00372448(void* arg0, uint32_t arg1) __asm__("Auto_00372448");
extern "C" void* Auto_00372448(void* arg0, uint32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t mode = *(uint8_t*)(self + 0x70);
uintptr_t best = 0;
if (*(int32_t*)(self + 0x7c) > 0) {
    uintptr_t cur = (uintptr_t)*(uint32_t*)(self + 0x74);
    if (cur != 0) {
        uintptr_t base = (uintptr_t)*(uint32_t*)(self + 0x80);
        cur -= base;
        if (cur != 0) {
            uintptr_t sentinel = (uintptr_t)(self + 0x74);
            do {
                uint32_t cur_size = *(uint32_t*)(uintptr_t)(cur + 8);
                if (arg1 <= cur_size) {
                    if (mode == 0) {
                        best = cur;
                        break;
                    }
                    if (best == 0) {
                        best = cur;
                    } else if (mode == 1) {
                        uint32_t best_size = *(uint32_t*)(uintptr_t)(best + 8);
                        if (best_size > cur_size) {
                            best = cur;
                        }
                    } else if (mode == 2) {
                        uint32_t best_size = *(uint32_t*)(uintptr_t)(best + 8);
                        if (best_size < cur_size) {
                            best = cur;
                        }
                    }
                }
                uint32_t next = *(uint32_t*)(uintptr_t)(base + cur);
                if ((uintptr_t)next == sentinel) {
                    break;
                }
                cur = (uintptr_t)next - base;
                if (cur == 0) {
                    break;
                }
            } while (1);
        }
    }
}
if (best == 0) {
    return 0;
}
{
    uint32_t best_size = *(uint32_t*)(uintptr_t)(best + 8);
    uint32_t remaining = best_size - arg1;
    if (remaining > 0x10) {
        uint32_t new_size = remaining - 0x10;
        *(uint32_t*)(uintptr_t)(best + 8) = new_size;
        uintptr_t field_c = (uintptr_t)*(uint32_t*)(uintptr_t)(best + 0x0c);
        uintptr_t new_block = best + field_c + 0x10 + new_size;
        if (new_block != 0) {
            *(uint32_t*)(new_block + 0) = 0;
            *(uint32_t*)(new_block + 4) = 0;
            *(uint32_t*)(new_block + 8) = 0;
            *(uint32_t*)(new_block + 0x0c) = 0;
        }
        *(uint32_t*)(new_block + 8) = arg1;
        uintptr_t list = (uintptr_t)(self + 0x84);
        uintptr_t list_off = (uintptr_t)*(uint32_t*)(list + 0x0c);
        FUN_003732b0((void*)list, (uintptr_t)(list_off + new_block));
        *(uint32_t*)(list + 8) = *(uint32_t*)(list + 8) + 1;
        return (void*)new_block;
    } else {
        uintptr_t base2 = (uintptr_t)*(uint32_t*)(self + 0x80);
        FUN_003732cc((void*)(base2 + best));
        *(int32_t*)(self + 0x7c) = *(int32_t*)(self + 0x7c) - 1;
        uintptr_t list = (uintptr_t)(self + 0x84);
        uintptr_t list_off = (uintptr_t)*(uint32_t*)(list + 0x0c);
        FUN_003732b0((void*)list, (uintptr_t)(list_off + best));
        *(uint32_t*)(list + 8) = *(uint32_t*)(list + 8) + 1;
        return (void*)best;
    }
}
}
