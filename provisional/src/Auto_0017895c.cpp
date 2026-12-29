// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* get_thread_pointer();
extern uint32_t* g_ptr_0017895c;
extern "C" int32_t svc_0x00000032(uint32_t);
extern "C" int32_t Auto_0017895c(void* arg0) __asm__("Auto_0017895c");
extern "C" int32_t Auto_0017895c(void* arg0) {
uint8_t* tls = static_cast<uint8_t*>(get_thread_pointer());
*reinterpret_cast<uint32_t*>(tls + 0x80) = 0x00150000;
uint32_t handle = *g_ptr_0017895c;
int32_t result = svc_0x00000032(handle);
if (result < 0) return result;
*reinterpret_cast<float*>(arg0) = *reinterpret_cast<float*>(tls + 0x88);
return *reinterpret_cast<int32_t*>(tls + 0x84);
}
