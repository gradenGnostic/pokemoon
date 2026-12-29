// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0029e8e4;
uint32_t sub_0029ddc4(void*);
extern "C" uint32_t Auto_0029e898(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_0029e898");
extern "C" uint32_t Auto_0029e898(void* arg0, void* arg1, uint32_t arg2) {
void* local = 0;
void** vt = *(void***)arg0;
void* ret = ((void*(*)(void*, void*, uint32_t, void**))vt[3])(arg0, DAT_0029e8e4, arg2, &local);
if (!ret || !local) return 0;
uint32_t r = sub_0029ddc4(arg1);
return r ? 1 : 0;
}
