// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" float Auto_00489e68(void* arg0) __asm__("Auto_00489e68");
extern "C" float Auto_00489e68(void* arg0) {
int32_t cur = *reinterpret_cast<int32_t*>(reinterpret_cast<uintptr_t>(arg0) + 0x10);
int32_t total = *reinterpret_cast<int32_t*>(reinterpret_cast<uintptr_t>(arg0) + 0x0c);
float endv = *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(arg0) + 8);
if (cur >= total) return endv;
float startv = *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(arg0) + 4);
return startv + (endv - startv) * static_cast<float>(cur) / static_cast<float>(total);
}
