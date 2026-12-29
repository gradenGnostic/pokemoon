// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0036d500() __asm__("_ZN4item23FinishLoadBtlPocketDataEv");
extern "C" void Auto_0036d500() {
void* obj = *reinterpret_cast<void**>(static_cast<uintptr_t>(0x0036D558)); void* field = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(obj) + 0x44); uint8_t buf[0x1c]; *reinterpret_cast<void**>(buf) = field; *reinterpret_cast<uint32_t*>(buf + 4) = 0xFFFFFFFFu; buf[8] = 0x10; *reinterpret_cast<uint32_t*>(buf + 0x0c) = 0; buf[0x10] = 1; *reinterpret_cast<uint32_t*>(buf + 0x14) = 0; *reinterpret_cast<uint32_t*>(buf + 0x18) = 0; void* arg0 = *reinterpret_cast<void**>(static_cast<uintptr_t>(0x0036D55C)); reinterpret_cast<void (*)(void*, void*)>(static_cast<uintptr_t>(0x0033EFB0))(arg0, buf);
}
