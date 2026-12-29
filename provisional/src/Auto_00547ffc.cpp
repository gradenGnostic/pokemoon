// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t G_COUNT_00547FFC;
void FUN_00190d74(void*);
extern "C" void Auto_00547ffc(void* arg0) __asm__("Auto_00547ffc");
extern "C" void Auto_00547ffc(void* arg0) {
uint8_t* self=(uint8_t*)arg0; uintptr_t* pp=(uintptr_t*)(self+8); uint8_t* arr=(uint8_t*)*pp; if (arr) { uint32_t i=0; while (1) { uint32_t count=G_COUNT_00547FFC; if (i>=count) break; uint8_t* elem=arr+(uintptr_t)i*20; void* obj=*(void**)elem; void (*fn)(void*)=*(void(**)(void*))obj; fn(elem); ++i; } FUN_00190d74(arr); *pp=0; }
}
