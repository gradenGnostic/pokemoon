// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" float Auto_005893d4(void* arg0) __asm__("Auto_005893d4");
extern "C" float Auto_005893d4(void* arg0) {
void* obj=*reinterpret_cast<void**>((uintptr_t)arg0+0x24); int32_t val=0; if(obj){ void* vt=*reinterpret_cast<void**>(obj); int32_t (*fn)(void*)=reinterpret_cast<int32_t(*)(void*)>(*reinterpret_cast<void**>((uintptr_t)vt+0x28)); val=fn(obj); } float s1=(float)val; float s0=*reinterpret_cast<float*>((uintptr_t)arg0+0x38); float s2=*reinterpret_cast<float*>((uintptr_t)arg0+0x0c); return s0+s1*s2;
}
