// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t sub_484BE0(const void*);
extern void sub_2585D0(void*);
extern void sub_25865C(void*);
extern void sub_260120(void*, void*);
extern void sub_484DB8(void*, const void*);
extern int32_t sub_100C78(const void*, const void*, uint32_t);
extern int32_t sub_484D2C(void*);
extern int32_t sub_26041C(void*, const void*);
extern int32_t sub_2603D0(void*, void*);
extern void sub_10E7B4(void*, const void*, uint32_t);
extern uint32_t g_word_254784[2];
extern void* g_ptr_254788;
extern "C" void Auto_002543d4(uint8_t* arg0, uint8_t* arg1, uint32_t* arg2, uint32_t arg3, void* arg4) __asm__("Auto_002543d4");
extern "C" void Auto_002543d4(uint8_t* arg0, uint8_t* arg1, uint32_t* arg2, uint32_t arg3, void* arg4) {
uint8_t* obj = arg0;
uint8_t* out = arg1;
uint32_t* out_size = arg2;
void* stream = arg4;
int32_t count = sub_484BE0(stream);
uint32_t selected[2];
selected[0] = g_word_254784[0];
selected[1] = g_word_254784[1];
int32_t selected_count = 0;
void* lock = g_ptr_254788;
sub_2585D0(lock);
if (count > 0) {
    uint8_t* slot_base = obj + 0x44CC;
    uint8_t tmp28[32];
    uint8_t tmp20[8];
    for (int32_t i = 0; i < count; i++) {
        sub_260120(tmp28, stream);
        sub_484DB8(tmp28, tmp20);
        if (sub_100C78(tmp20, obj + 0x2EC0, 6) == 0) {
            continue;
        }
        int32_t found = 0;
        int32_t last_empty = -1;
        int32_t j = 0;
        while (j < 16) {
            uint8_t* slot = obj + (uint32_t)j * 0x2ECU;
            int32_t st = sub_484D2C(tmp28);
            if (st == 0) {
                *(uint16_t*)(slot + 0x2E8) = *(uint16_t*)(obj + 0x2ECE);
                if (selected_count < 2) {
                    selected[selected_count] = (uint32_t)j;
                    selected_count++;
                }
                found = 1;
            } else if (st == 1) {
                if (sub_26041C(tmp28, slot_base) >= 0) {
                    if (sub_2603D0(tmp28, slot) >= 0) {
                        sub_10E7B4(slot + 0x108, slot_base, 0x1E0);
                        *(uint16_t*)(slot + 0x2E8) = *(uint16_t*)(obj + 0x2ECE);
                        if (selected_count < 2) {
                            selected[selected_count] = (uint32_t)j;
                            selected_count++;
                        }
                        found = 1;
                    }
                }
            } else {
                if (last_empty == -1) {
                    if (*(int32_t*)(slot + 0x2E8) <= 0) {
                        last_empty = j;
                    }
                }
            }
            j++;
            if (found != 0) {
                break;
            }
        }
        if ((found == 0) && (last_empty >= 0)) {
            if (sub_26041C(tmp28, slot_base) >= 0) {
                uint8_t* slot2 = obj + (uint32_t)last_empty * 0x2ECU;
                if (sub_2603D0(tmp28, slot2) >= 0) {
                    sub_10E7B4(slot2 + 0x108, slot_base, 0x1E0);
                    *(uint16_t*)(slot2 + 0x2E8) = *(uint16_t*)(obj + 0x2ECE);
                    if (selected_count < 2) {
                        selected[selected_count] = (uint32_t)last_empty;
                        selected_count++;
                    }
                }
            }
        }
    }
    if (selected_count != 0) {
        *out_size = 0;
        out[0] = 1;
        out[1] = 1;
        out[2] = 0;
        out[3] = 0;
        *out_size = *out_size + 4;
        for (int32_t s = 0; s < selected_count; s++) {
            uint8_t* slot = obj + selected[s] * 0x2ECU;
            uint8_t idx = out[2];
            uint32_t block = (uint32_t)idx * 0xAFU;
            uint8_t* dst = out + block * 4U;
            sub_10E7B4(dst + 4, slot, 0x108);
            if (*(uint8_t*)(slot + 8) != 0) {
                dst[0x10C] = *(uint8_t*)(slot + 0x1D);
            } else {
                dst[0x10C] = 0;
            }
            dst[0x10D] = 0;
            *(uint16_t*)(dst + 0x10E) = 0;
            for (int32_t k = 0; k < 12; k++) {
                uint32_t k9 = (uint32_t)k * 9U;
                uint32_t k5 = (uint32_t)k * 5U;
                uint8_t* subslot = slot + k5 * 8U;
                sub_10E7B4(out + block * 4U + k9 * 4U + 0x110, subslot + 0x114, 0x16);
                sub_10E7B4(out + block * 4U + k9 * 4U + 0x126, subslot + 0x108, 0xC);
                *(uint16_t*)(out + block * 4U + k9 * 4U + 0x132) = *(uint16_t*)(subslot + 0x12C);
                {
                    uint16_t bit = (*(uint8_t*)(subslot + 0x12A) != 0) ? 1U : 0U;
                    uint16_t bits = *(uint16_t*)(out + block * 4U + 0x10E);
                    bits = (uint16_t)(bits | (uint16_t)(bit << k));
                    *(uint16_t*)(out + block * 4U + 0x10E) = bits;
                }
            }
            out[2] = (uint8_t)(idx + 1);
            *out_size = *out_size + 0x2BC;
        }
    } else {
        *out_size = 0;
    }
} else {
    *out_size = 0;
}
sub_25865C(lock);
}
