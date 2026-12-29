// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00357cd8(void* arg0);
void FUN_0030181c(void* arg0);
extern void* DAT_003CF684;
extern "C" void* Auto_003cf5bc(void* arg0) __asm__("Auto_003cf5bc");
extern "C" void* Auto_003cf5bc(void* arg0) {
uint8_t* r5 = (uint8_t*)arg0;
uint8_t* r4 = r5 + 0x10030;
*(void**)r5 = DAT_003CF684;
void* p = *(void**)(r4 + 4);
if (p != 0) { FUN_00357cd8(p); *(void**)(r4 + 4) = 0; }
p = *(void**)(r4 + 0);
if (p != 0) { FUN_0030181c(p); *(void**)(r4 + 0) = 0; }
*(uint32_t*)(r4 + 8) = 0;
*(uint32_t*)(r4 + 0xC) = 0;
*(uint32_t*)(r4 + 0x10) = 0;
void* obj = *(void**)(r5 + 0x20);
if (obj != 0) { (*(void (**)(void*))((void**)(*(void**)obj))[1])(obj); *(void**)(r5 + 0x20) = 0; }
obj = *(void**)(r5 + 8);
if (obj != 0) { (*(void (**)(void*))((void**)(*(void**)obj))[1])(obj); *(void**)(r5 + 8) = 0; }
p = *(void**)(r4 + 4);
if (p != 0) { FUN_00357cd8(p); *(void**)(r4 + 4) = 0; }
p = *(void**)(r4 + 0);
if (p != 0) { FUN_0030181c(p); *(void**)(r4 + 0) = 0; }
*(uint32_t*)(r4 + 8) = 0;
*(uint32_t*)(r4 + 0xC) = 0;
*(uint32_t*)(r4 + 0x10) = 0;
return arg0;
}
