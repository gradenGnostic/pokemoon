// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0048d718(void *arg0);
void FUN_002f45f8(void *arg0, int32_t arg1);
int64_t FUN_002ff960(int32_t arg0, int32_t arg1);
extern int32_t DAT_002f5b34[2];
extern "C" int32_t Auto_002f59fc(void* arg0, int32_t arg1) __asm__("Auto_002f59fc");
extern "C" int32_t Auto_002f59fc(void* arg0, int32_t arg1) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *head = self + 0x13c;
uint8_t *node = *(uint8_t **)head;
while (node != head) {
    uint8_t *container = node - 0x1c;
    if (*(int8_t *)(container + 0x18) != 0) {
        if (FUN_0048d718(container) == arg1) {
            *(uint8_t *)(self + 0x130) = 0;
            FUN_002f45f8(self, 1);
            int16_t r8val = (int16_t)*(int32_t *)(container + 4);
            (void)FUN_002ff960((int32_t)*(int16_t *)(self + 0xe0), (int32_t)*(int16_t *)(self + 0xaa));
            int64_t dr2 = FUN_002ff960((int32_t)*(int16_t *)(self + 0xe0), (int32_t)*(int16_t *)(self + 0xaa));
            int32_t r7 = *(int32_t *)(self + 0x9c);
            int32_t q2 = (int32_t)(uint32_t)dr2;
            int32_t tmp = (int32_t)(int16_t)(r8val - q2 * r7);
            int64_t dr3 = FUN_002ff960(tmp, r7);
            int32_t q3 = (int32_t)(int16_t)(int32_t)(uint32_t)dr3;
            int32_t rem3 = (int32_t)(uint32_t)((uint64_t)dr3 >> 32);
            *(int16_t *)(self + 0x106) = (int16_t)(q3 * r7 + rem3);
            *(uint8_t *)(self + 0x131) = 1;
            void *obj = *(void **)(self + 0xcc);
            int32_t val = *(int32_t *)(container + 4);
            int32_t id = FUN_0048d718(container);
            (*(void (**)(void *, int32_t, int32_t))(*(void **)((uint8_t *)*(void **)obj + 4)))(obj, id, val);
            *(int32_t *)(self + 0xd4) = DAT_002f5b34[0];
            *(int32_t *)(self + 0xd8) = DAT_002f5b34[1];
            *(int32_t *)(self + 0xdc) = 0;
            return 0;
        }
    }
    node = *(uint8_t **)node;
}
return 1;
}
