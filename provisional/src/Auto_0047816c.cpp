// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0047816c(uint32_t* arg0) __asm__("Auto_0047816c");
extern "C" uint32_t Auto_0047816c(uint32_t* arg0) {
return reinterpret_cast<uint32_t*>(__builtin_thread_pointer())[*arg0];
}
