// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint64_t FUN_002ff960(int32_t, int32_t);
void* FUN_0048e35c(void*);
void* FUN_002f5b38(void*, void*);
uint32_t FUN_0048d718(void*);
uint32_t FUN_002e95fc(void*, void*, void*);
uint32_t FUN_002e9870(void*, void*, void*);
uint32_t FUN_00498f08(void*, uint32_t);
uint32_t FUN_00498720(void*);
uint32_t FUN_001074bc(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t Auto_002f5230(void* arg0) __asm__("Auto_002f5230");
extern "C" uint32_t Auto_002f5230(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* p100 = self + 0x100;
if (self[0x131] != 0) {
    if ((uint32_t)(FUN_002ff960(*(int16_t*)(self + 0xe0), *(int16_t*)(self + 0xaa)) >> 32) == 0) {
        uint32_t r0 = *(uint16_t*)(self + 0xe6);
        if (r0 == 0) r0 = p100[0x30];
        if (r0 == 0) {
            self[0x131] = 0;
            int16_t v = *(int16_t*)(p100 + 6);
            if (v < 0) {
                v = (int16_t)(v + *(int32_t*)(self + 0x9c));
                *(int16_t*)(p100 + 6) = v;
            }
            int32_t step = *(int32_t*)(self + 0x9c);
            uint16_t be = *(uint16_t*)(self + 0xbe);
            int16_t bc = *(int16_t*)(self + 0xbc);
            int16_t cur = *(int16_t*)(p100 + 6);
            int32_t max = (int32_t)(int16_t)(be - 1) * step + (int32_t)(int16_t)(bc - 1);
            max = (int16_t)max;
            if (cur > max) *(int16_t*)(p100 + 6) = (int16_t)(cur - step);
            void* a = FUN_0048e35c(self);
            void* r6 = FUN_002f5b38(self, a);
            if (r6 == 0) {
                int16_t cur2 = *(int16_t*)(p100 + 6);
                int32_t step2 = *(int32_t*)(self + 0x9c);
                *(int16_t*)(p100 + 6) = (int16_t)(cur2 - step2);
                a = FUN_0048e35c(self);
                r6 = FUN_002f5b38(self, a);
            }
            if (r6 != 0 && *(int8_t*)((uint8_t*)r6 + 0x18) != 0) {
                void* obj = *(void**)(self + 0xcc);
                uint32_t idx = FUN_0048d718(r6);
                void* field4 = *(void**)((uint8_t*)r6 + 4);
                void** vt = *(void***)obj;
                ((void(*)(void*, uint32_t, void*))vt[0])(obj, idx, field4);
                self[0x132] = 1;
                void* c4 = *(void**)(self + 0xc4);
                if (c4 != 0) {
                    uint8_t flag = self[0xc8];
                    void* r7 = *(void**)(self + 0x90);
                    uint32_t idx2 = FUN_0048d718(r6);
                    void* base = (uint8_t*)r7 + (idx2 << 5);
                    void* field_c = *(void**)((uint8_t*)base + 0xc);
                    void* field_88 = *(void**)(self + 0x88);
                    if (flag == 0) FUN_002e9870(c4, field_88, field_c);
                    else FUN_002e95fc(c4, field_88, field_c);
                }
            }
        }
    }
}
if (p100[0x32] != 0) {
    uint64_t hr = FUN_002ff960(*(int16_t*)(self + 0xe0), *(int16_t*)(self + 0xaa));
    if ((uint32_t)(hr >> 32) != 0) return (uint32_t)hr;
    uint32_t r0 = *(uint16_t*)(self + 0xe6);
    if (r0 == 0) r0 = p100[0x30];
    if (r0 != 0) return r0;
    void* a = FUN_0048e35c(self);
    void* r6 = FUN_002f5b38(self, a);
    if (r6 == 0) return FUN_001074bc(0, 0, 0);
    void* ptr0 = *(void**)(self + 0x14c);
    void* ptr1 = *(void**)(self + 0x150);
    if (ptr0 != 0) {
        uint32_t res = FUN_00498f08(ptr0, 0);
        if (res != 0) return res;
    }
    if (ptr1 != 0) {
        uint32_t res = FUN_00498720(ptr1);
        if (res != 0) return res;
    }
    self[0x132] = 0;
    void* obj = *(void**)(self + 0xcc);
    uint32_t idx = FUN_0048d718(r6);
    void* field4 = *(void**)((uint8_t*)r6 + 4);
    void** vt = *(void***)obj;
    return ((uint32_t(*)(void*, uint32_t, void*))vt[4])(obj, idx, field4);
}
return 0;
}
