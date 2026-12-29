// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t Auto_002aca70(int32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_002aca70");
extern "C" uint8_t Auto_002aca70(int32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
void* vt = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(*arg0)));
uint32_t fn = reinterpret_cast<uint32_t*>(vt)[2];
uint32_t result = reinterpret_cast<uint32_t (*)(void*, uint32_t, uint32_t, uint32_t, uint32_t)>(static_cast<uintptr_t>(fn))(arg0, arg1, arg2, 0u, arg3);
return static_cast<uint8_t>(result & 0xFFu);
}
