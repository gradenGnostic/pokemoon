// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_002687b8;
extern void* DAT_002687bc;
extern void FUN_00268b04(void*, uint32_t);
extern void FUN_svc_0x23(void*);
extern "C" void* Auto_00268764(void* arg0) __asm__("Auto_00268764");
extern "C" void* Auto_00268764(void* arg0) {
void* self = arg0;
int32_t cap = *(int32_t*)((uint8_t*)self + 4);
*(void**)self = DAT_002687b8;
if (cap > 0) {
    FUN_svc_0x23(*(void**)((uint8_t*)self + 8));
    if (*(uint8_t*)((uint8_t*)DAT_002687bc + 4) == 0) {
        *(int32_t*)((uint8_t*)self + 4) = 0;
    } else {
        void* p = (void*)((uint8_t*)DAT_002687bc + 0x2c);
        FUN_00268b04(p, (uint32_t)cap);
        *(int32_t*)((uint8_t*)self + 4) = 0;
    }
}
return self;
}
