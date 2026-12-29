// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00341b28(void*);
extern "C" int8_t Auto_0033f520(void* arg0, void* arg1) __asm__("Auto_0033f520");
extern "C" int8_t Auto_0033f520(void* arg0, void* arg1) {
void* p=*(void**)((uint8_t*)arg0+0x1c); FUN_00341b28(p); void** vt=*(void***)arg1; int32_t idx=((int32_t(*)(void*))vt[2])(arg1); int8_t res=0; switch(idx){ case 0: res=*(int8_t*)((uint8_t*)arg1+0x30); break; case 1: res=*(int8_t*)((uint8_t*)arg1+0x3c); break; case 2: res=*(int8_t*)((uint8_t*)arg1+0x2c); break; case 3: res=*(int8_t*)((uint8_t*)arg1+0x4c); break; case 4: res=*(int8_t*)((uint8_t*)arg1+0x44); break; case 5: res=*(int8_t*)((uint8_t*)arg1+0x34); break; default: break; } return res;
}
