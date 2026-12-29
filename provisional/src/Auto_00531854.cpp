// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_00141874(void*,uint32_t,uint32_t,void*);
extern "C" uint32_t Auto_00531854(uint32_t* arg0, int32_t arg1, void* arg2, uint32_t* arg3) __asm__("Auto_00531854");
extern "C" uint32_t Auto_00531854(uint32_t* arg0, int32_t arg1, void* arg2, uint32_t* arg3) {
uintptr_t* o = (uintptr_t*)arg0; uintptr_t r4 = o[3]; int32_t sb = (int32_t)arg1; uintptr_t r6 = (uintptr_t)arg2; void* r5 = (void*)arg3; if (sb == 1) { if (r6 == 2u) { *(uintptr_t*)(r4 + 4) = (uintptr_t)r5; } } else if (sb == 0x21) { if (r6 == 0x10u) { sub_00141874((void*)(r4 + 0x164), *(uint32_t*)r5, *((uint32_t*)r5 + 1), (void*)(r4 + 0x10)); *(uint32_t*)(r4 + 8) = 0u; } else if (r6 == 0x11u) { sub_00141874((void*)(r4 + 0x1ac), *(uint32_t*)r5, *((uint32_t*)r5 + 1), (void*)(r4 + 0x10)); *(uint32_t*)(r4 + 8) = 0u; } } else if (sb == 0x24) { if (r6 == 0x1002u) { sub_00141874((void*)(r4 + 0x164), *(uint32_t*)r5, *((uint32_t*)r5 + 1), (void*)(r4 + 0x10)); *(uint32_t*)(r4 + 8) = 0u; } else if (r6 == 0x1003u) { *(uint32_t*)(r4 + 0xc) = *(uint32_t*)r5 & 1u; *(uint32_t*)(r4 + 8) = 0u; } } if (o[1] != 0u) { void* p = (void*)o[1]; uintptr_t* vt = *(uintptr_t**)p; if (vt[2] != 0u) { uint32_t (*fn)(void*,int32_t,void*,void*) = (uint32_t (*)(void*,int32_t,void*,void*))vt[2]; return fn(p, sb, (void*)r6, r5); } } return 0u;
}
