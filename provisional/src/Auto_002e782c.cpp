// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_310988(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4, int32_t arg5);
void* sub_30F8FC(void* arg0, int32_t arg1);
void sub_3C231C(void* arg0, void* arg1, int32_t arg2);
void* sub_3BFF08(void* arg0, void* arg1, int32_t arg2);
void* sub_3BFF88(void* arg0, void* arg1, int32_t arg2);
extern "C" void* Auto_002e782c(void* arg0, void* arg1, int32_t arg2, uint32_t arg3, uint32_t arg4, int32_t arg5, int32_t arg6, int32_t arg7) __asm__("_ZN3app2ui6UIView20SetTextboxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE");
extern "C" void* Auto_002e782c(void* arg0, void* arg1, int32_t arg2, uint32_t arg3, uint32_t arg4, int32_t arg5, int32_t arg6, int32_t arg7) {
uint8_t* s = (uint8_t*)arg0;
sub_310988(*(void**)(s + 0x60), arg5, arg3, arg4, arg6, arg7);
if (arg2 >= 0) {
    void* obj = *(void**)(s + 0x60);
    void* r = sub_30F8FC(obj, 1);
    sub_3C231C(*(void**)(s + 0x60), r, arg2);
    if (r != 0) {
        return sub_3BFF08(arg1, r, 10);
    }
}
return sub_3BFF88(arg1, *(void**)0x002E78C0, 10);
}
