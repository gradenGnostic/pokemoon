// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_001727C8(void *arg0);
void sub_001723AC(void *arg0);
void sub_00172080(void *arg0, uint32_t arg1, uint32_t arg2);
uint8_t *sub_001725A4(void *arg0);
int32_t sub_001721A8(void *arg0, void *arg1, uint32_t arg2, void *arg3);
void sub_002FEC20(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t DAT_00171d8c;
extern void *PTR_00171d90;
extern "C" uint32_t Auto_00171c48(uint32_t* arg0) __asm__("Auto_00171c48");
extern "C" uint32_t Auto_00171c48(uint32_t* arg0) {
uint8_t *self = (uint8_t *)arg0;
sub_001727C8(self);
sub_001723AC(self);
sub_00172080(self, 0, 1);
uint32_t r5 = 0;
uint32_t r6 = 0;
uint32_t r8 = 0;
if (*(uint32_t *)(self + 0x80) == DAT_00171d8c) {
    uint8_t *base = (uint8_t *)(uintptr_t)*(uint32_t *)(self + 0xC8);
    int32_t count = *(int32_t *)(self + 0xCC);
    if (count > 0) {
        int32_t i = 0;
        do {
            uint8_t *entry = base + i * 12;
            if (*(uint8_t *)(entry + 8) == 2) {
                r5 = *(uint32_t *)entry;
                if (r5 != 0) {
                    uint8_t *tmp = sub_001725A4(self);
                    uint32_t v = *(uint32_t *)(self + 0xB8);
                    r6 = (uint32_t)(((uintptr_t)v - (uintptr_t)self) + (uintptr_t)tmp);
                    if (r6 != r5) {
                        r8 = *(uint32_t *)(self + 0xBC);
                    }
                }
                break;
            }
            i++;
        } while (i < count);
    }
}
uint8_t *tmp2 = sub_001725A4(self);
int32_t r7 = sub_001721A8(PTR_00171d90, self, 0, tmp2);
if (r7 >= 0) {
    if (r8 != 0) {
        sub_002FEC20(r6, r5, r8);
    }
    uint8_t *obj = sub_001725A4(self);
    int32_t count2 = *(int32_t *)(obj + 0xCC);
    if (count2 > 0) {
        int32_t i = 0;
        do {
            uint32_t base2 = *(uint32_t *)(obj + 0xC8);
            uint8_t *entry2 = obj + base2 + i * 12;
            uint8_t t = *(uint8_t *)(entry2 + 8);
            if (t == 2) {
                *(uint32_t *)entry2 = *(uint32_t *)(obj + 0xB8);
            } else if (t == 3) {
                *(uint32_t *)entry2 = 0;
            }
            i++;
        } while (*(int32_t *)(obj + 0xCC) > i);
    }
}
return (uint32_t)r7;
}
