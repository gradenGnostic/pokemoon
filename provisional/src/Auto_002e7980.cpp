// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_30F8FC(void*, uint32_t);
void sub_3C231C(void*, void*, uint32_t);
void* sub_311100(void*, uint32_t, uint32_t, void*);
void* sub_3110B8(void*, uint32_t, uint32_t, void*);
extern uint8_t lbl_2E79F0;
extern "C" void* Auto_002e7980(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("_ZN3app2ui6UIView21SetTextboxPaneMessageEjji");
extern "C" void* Auto_002e7980(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
void* obj = *(void**)((uint8_t*)arg0 + 0x60);
if (arg3 >= 0) {
    void* r = sub_30F8FC(obj, 1u);
    sub_3C231C(obj, r, (uint32_t)arg3);
    if (r != (void*)0) {
        return sub_311100(*(void**)((uint8_t*)arg0 + 0x60), arg1, arg2, r);
    }
}
return sub_3110B8(*(void**)((uint8_t*)arg0 + 0x60), arg1, arg2, (void*)&lbl_2E79F0);
}
