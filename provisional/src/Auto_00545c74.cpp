// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_count;
extern "C" void Auto_00545c74(void* arg0) __asm__("Auto_00545c74");
extern "C" void Auto_00545c74(void* arg0) {
uint8_t* self=(uint8_t*)arg0; void** arrp=(void**)(self+8); void* arr=*arrp; if (arr != (void*)0) { uintptr_t i=0; while (i < g_count) { uint8_t* elem=(uint8_t*)arr + i*20; void* obj=*(void**)elem; void* fn=*(void**)obj; ((void(*)(void*))fn)(elem); ++i; } ::operator delete[](arr); *arrp=(void*)0; }
}
