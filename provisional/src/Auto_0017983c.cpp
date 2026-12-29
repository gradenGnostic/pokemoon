// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0017983c(void* arg0, uint32_t* arg1) __asm__("Auto_0017983c");
extern "C" uint32_t Auto_0017983c(void* arg0, uint32_t* arg1) {
void* o1 = *(void**)((uintptr_t)arg0 + 0xC);
uint32_t v = *arg1;
uint32_t sp[3];
sp[0] = v;
int32_t r = ((int32_t(*)(void*,void*))((void**)*(void**)o1)[3])(o1, sp);
if (r != 0) return 1;
void* o2 = *(void**)((uintptr_t)arg0 + 0x10);
v = *arg1;
sp[1] = v;
r = ((int32_t(*)(void*,void*))((void**)*(void**)o2)[3])(o2, (void*)(sp + 1));
return (r != 0) ? 1u : 0u;
}
