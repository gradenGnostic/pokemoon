// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* get_thread_pointer(void);
int32_t svc_0x32(uint32_t);
extern uint32_t DAT_00170168;
extern uint32_t* DAT_0017016c;
extern "C" uint32_t Auto_00170128(uint32_t arg0, int32_t arg1) __asm__("Auto_00170128");
extern "C" uint32_t Auto_00170128(uint32_t arg0, int32_t arg1) {
void* tp=get_thread_pointer(); uint32_t* r4=(uint32_t*)((uint8_t*)tp+0x80); r4[0]=DAT_00170168; r4[1]=(uint32_t)arg1; r4[3]=(uint32_t)arg0; uint32_t* g=DAT_0017016c; r4[2]=((uint32_t)arg1<<4)|0xau; int32_t r0=svc_0x32(*g); if (r0<0) return (uint32_t)r0; return r4[1];
}
