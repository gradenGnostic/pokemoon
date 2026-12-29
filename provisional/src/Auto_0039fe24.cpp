// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_39cbd8(uint32_t*);
extern "C" void Auto_0039fe24(uint32_t* arg0, int32_t arg1) __asm__("Auto_0039fe24");
extern "C" void Auto_0039fe24(uint32_t* arg0, int32_t arg1) {
uint32_t* obj = arg0;
(void)arg1;
sub_39cbd8(obj);
uint32_t* vt = (uint32_t*)(uintptr_t)obj[0];
void (*fn)(uint32_t*, int32_t) = (void (*)(uint32_t*, int32_t))(uintptr_t)vt[0x78 / 4];
fn(obj, 2);
}
