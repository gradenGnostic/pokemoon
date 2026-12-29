// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_30F8FC(void* arg0, int32_t arg1);
void sub_3C231C(void* arg0, void* arg1, int32_t arg2);
void* sub_3BFF08(void* arg0, void* arg1, int32_t arg2);
void* sub_3BFF88(void* arg0, void* arg1, int32_t arg2);
extern "C" void* Auto_002e7918(void* arg0, void* arg1, int32_t arg2) __asm__("_ZN3app2ui6UIView21SetTextboxPaneMessageEPN2nw3lyt7TextBoxEi");
extern "C" void* Auto_002e7918(void* arg0, void* arg1, int32_t arg2) {
if (arg2 >= 0) {
    uint8_t* s = (uint8_t*)arg0;
    void* obj = *(void**)(s + 0x60);
    void* r = sub_30F8FC(obj, 1);
    sub_3C231C(*(void**)(s + 0x60), r, arg2);
    if (r != 0) {
        return sub_3BFF08(arg1, r, 10);
    }
}
return sub_3BFF88(arg1, *(void**)0x002E797C, 10);
}
