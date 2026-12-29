// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* G_00405134;
void FUN_003f6bbc();
extern "C" uint32_t Auto_004050f0(void* arg0) __asm__("Auto_004050f0");
extern "C" uint32_t Auto_004050f0(void* arg0) {
void* obj = *(void**)G_00405134;
void** vt = *(void***)obj;
reinterpret_cast<void(*)(void*)>(vt[12])(obj);
obj = *(void**)G_00405134;
vt = *(void***)obj;
reinterpret_cast<void(*)(void*)>(vt[13])(obj);
FUN_003f6bbc();
void* target = *(void**)((uint8_t*)arg0 + 0x20);
*((uint8_t*)target + 0x49) = 0;
return 1;
}
