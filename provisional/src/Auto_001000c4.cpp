// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void** sub_00108f08(void);
void* sub_002fdfc0(uint32_t arg0);
uint32_t sub_0010007c(void);
void sub_00108208(void);
extern uint32_t g_lit_00100108;
extern uint32_t g_lit_0010010c;
extern uint32_t g_lit_00100110;
extern "C" void* Auto_001000c4() __asm__("Auto_001000c4");
extern "C" void* Auto_001000c4() {
void** slot = (void**)sub_00108f08();
uint8_t* obj = (uint8_t*)*slot;
if (obj != 0) {
    return obj;
}
obj = (uint8_t*)sub_002fdfc0(0x20u);
if (obj == 0) {
    sub_00108208();
    return 0;
}
*slot = obj;
*(uint32_t*)(obj + 4) = g_lit_00100108;
*(uint32_t*)(obj + 0) = 0;
*(uint32_t*)(obj + 8) = g_lit_0010010c;
*(uint8_t*)(obj + 0x0c) = 0;
uint32_t v = g_lit_00100110;
*(uint32_t*)(obj + 0x10) = 0;
*(uint32_t*)(obj + 0x14) = 0;
*(uint32_t*)(obj + 0x18) = 0;
if (v != 0) {
    v = sub_0010007c();
}
*(uint32_t*)(obj + 0x1c) = v;
return obj;
}
