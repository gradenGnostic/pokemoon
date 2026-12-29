// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_003651C4(void*, void*, void*);
extern void sub_003657FC(void*, void*, void*);
extern "C" void Auto_00583ad4(void* arg0, int32_t arg1, int32_t arg2, float arg3) __asm__("Auto_00583ad4");
extern "C" void Auto_00583ad4(void* arg0, int32_t arg1, int32_t arg2, float arg3) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* obj = *(uint8_t**)(self + 4);
uintptr_t slots[5];
if (*(obj + 0x80) == 0 && !( *(float*)(obj + 0x74) > 1.0f)) {
    uintptr_t tmp[5];
    sub_003651C4((void*)tmp, (void*)obj, *(void**)(self + 8));
    slots[0]=tmp[0]; slots[1]=tmp[1]; slots[2]=tmp[2]; slots[3]=tmp[3]; slots[4]=tmp[4];
} else {
    uintptr_t tmp[5];
    sub_003657FC((void*)tmp, (void*)obj, *(void**)(self + 8));
    slots[0]=tmp[0]; slots[1]=tmp[1]; slots[2]=tmp[2]; slots[3]=tmp[3]; slots[4]=tmp[4];
}
for (uint32_t i = 0; i < 5u; i++) {
    uint8_t mask = *(self + 0x0C);
    if ((mask & (uint8_t)(1u << i)) == 0) continue;
    uint8_t* entry = (uint8_t*)slots[i];
    if (entry == 0) continue;
    uint8_t* vtbl = *(uint8_t**)entry;
    int32_t (*fn_check)(void*) = *(int32_t (**)(void*))(vtbl + 8);
    if (fn_check((void*)entry) == 0) continue;
    uint8_t* target = entry + (arg2 >> 1);
    void (*fn_call)(void*, float);
    if ((arg2 & 1) != 0) {
        uint8_t* table = *(uint8_t**)target;
        fn_call = *(void (**)(void*, float))(table + arg1);
    } else {
        fn_call = (void (*)(void*, float))(uintptr_t)arg1;
    }
    fn_call((void*)target, arg3);
}
}
