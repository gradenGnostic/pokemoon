// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void fn_00243E28(void* stream, void* dst, uint32_t bits);
extern void fn_00234740(void* obj, void* end);
extern "C" void* Auto_002443fc(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_002443fc");
extern "C" void* Auto_002443fc(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t count = 0;
uint32_t needed;
fn_00243E28(arg0, &count, 0x20);
needed = (7u - *(uint32_t*)((uint8_t*)arg0 + 0x10)) + (*(uint32_t*)((uint8_t*)arg0 + 0x0c) * 8u) + (count * 8u);
if (needed > *(uint32_t*)((uint8_t*)arg0 + 0x14)) {
  *(uint8_t*)((uint8_t*)arg0 + 4) = 1;
} else if (*(uint8_t*)((uint8_t*)arg0 + 4) == 0) {
  if (count != 0) {
    fn_00234740(arg1, *(uint8_t**)((uint8_t*)arg1 + 0x18) + count);
    fn_00243E28(arg0, *(uint8_t**)((uint8_t*)arg1 + 0x0c) + *(uint32_t*)((uint8_t*)arg1 + 0x18), count * 8u);
  }
  *(uint32_t*)((uint8_t*)arg1 + 0x10) = count;
}
return arg0;
}
