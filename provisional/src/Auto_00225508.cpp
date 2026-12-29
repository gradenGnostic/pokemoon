// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00225550;
void FUN_00190d74(void*);
extern "C" void* Auto_00225508(void* arg0) __asm__("Auto_00225508");
extern "C" void* Auto_00225508(void* arg0) {
uint8_t* self=(uint8_t*)arg0;*(void**)(self+0)=DAT_00225550;uint8_t* arr=self+0x30;void* begin=*(void**)(arr+0);void* end=*(void**)(arr+4);uint8_t* it=(uint8_t*)begin;while(it!=(uint8_t*)end){void* obj=it;void* vt=*(void**)obj;void* fn=*(void**)((uint8_t*)vt+0);((void(*)(void*))fn)(obj);it+=8;}FUN_00190d74(begin);return (void*)(arr-0x30);
}
