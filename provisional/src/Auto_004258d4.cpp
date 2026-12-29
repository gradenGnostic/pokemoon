// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t f_003f0bb8(void* arg0);
extern void* f_00105500(uint32_t arg0, uint32_t arg1);
extern void* f_003f467c(void* arg0, uint32_t arg1);
extern uint32_t f_003f0c08(void* arg0, void* arg1);
extern void* DAT_00425948;
extern "C" uint32_t Auto_004258d4(uint8_t* arg0, uint32_t arg1) __asm__("Auto_004258d4");
extern "C" uint32_t Auto_004258d4(uint8_t* arg0, uint32_t arg1) {
uint8_t* l_obj;
uint8_t* l_ctx;
uint32_t l_a;
uint32_t l_ret;
l_ctx = *(uint8_t**)(arg0 + 0x20);
l_a = f_003f0bb8(l_ctx);
l_obj = (uint8_t*)f_00105500(0x24, l_a);
if (l_obj != 0) {
    l_a = f_003f0bb8(l_ctx);
    l_obj = (uint8_t*)f_003f467c(l_obj, l_a);
    *(uint32_t*)(l_obj + 0x18) = 0;
    *(void**)l_obj = DAT_00425948;
    *(uint32_t*)(l_obj + 0x1c) = 0;
    *(uint32_t*)(l_obj + 0x20) = 0;
}
l_ret = f_003f0c08(l_ctx, l_obj);
*(uint32_t*)(l_obj + 0x18) = arg1;
return l_ret;
}
