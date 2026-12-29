// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001047dc(void* arg0, int32_t arg1);
void FUN_00104f0c(void* arg0);
void* FUN_001048b4(void* arg0);
extern "C" void Auto_00104500(void* arg0, int32_t arg1) __asm__("Auto_00104500");
extern "C" void Auto_00104500(void* arg0, int32_t arg1) {
void* obj;
void* (*fn)(void*);
void* result;

obj = FUN_001047dc(arg0, arg1);
FUN_00104f0c(obj);
fn = *(void* (**)(void*))(*(void**)obj);
result = fn(obj);
FUN_001048b4(result);
}
