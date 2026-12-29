// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001e3828(void*);
void FUN_002feaa8(void*);
extern "C" void Auto_001e37f8(void* arg0) __asm__("Auto_001e37f8");
extern "C" void Auto_001e37f8(void* arg0) {
void* p=FUN_001e3828(arg0); if(p){ void* q=reinterpret_cast<uint8_t*>(p)-8; void* fn=*reinterpret_cast<void**>(q); if(fn){ reinterpret_cast<void (*)(void*)>(fn)(q); return; } FUN_002feaa8(q); }
}
