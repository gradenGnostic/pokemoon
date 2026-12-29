// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00417efc(void* arg0, float arg1) __asm__("_ZN7poke_3d5model9BaseModel25SetInterestTagAdjustAngleEf");
extern "C" void Auto_00417efc(void* arg0, float arg1) {
*(float*)((uint8_t*)(*(void**)((uint8_t*)arg0 + 0xcc)) + 0x18) = arg1;
}
