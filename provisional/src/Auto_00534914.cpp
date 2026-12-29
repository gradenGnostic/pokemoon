// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0053498c;
extern "C" uint32_t Auto_00534914(void* arg0, void* arg1, uint32_t* arg2, int32_t arg3, uint32_t arg4) __asm__("Auto_00534914");
extern "C" uint32_t Auto_00534914(void* arg0, void* arg1, uint32_t* arg2, int32_t arg3, uint32_t arg4) {
uint32_t* cur = arg2; uint32_t result = DAT_0053498c; if (cur != 0) { while (cur != 0) { uint32_t* node = *reinterpret_cast<uint32_t**>(cur); if (node[0] == static_cast<uint32_t>(arg3)) { void* second = reinterpret_cast<void*>(static_cast<uintptr_t>(node[1])); if (second != 0) { uint32_t flag = (node[3] & 0x1000) ? 1u : 0u; uint32_t stack0 = flag; uint32_t stack1 = arg4; void* r2v = reinterpret_cast<void*>(static_cast<uintptr_t>(node[5])); void* r3v = reinterpret_cast<void*>(static_cast<uintptr_t>(node[4])); result = reinterpret_cast<uint32_t(*)(void*, void*, void*, void*, uint32_t, uint32_t)>(second)(arg0, arg1, r2v, r3v, stack0, stack1); break; } } cur = *reinterpret_cast<uint32_t**>(reinterpret_cast<uint8_t*>(cur) + 4); } } return result;
}
