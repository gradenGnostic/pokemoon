// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0031df60;
uint32_t fn_00318c64(void *, void *);
void *fn_00105500(uint32_t, void *);
void *fn_0031b08c(void *);
void fn_00319d88(void *, uint32_t, uint32_t);
void fn_0031be54(void *);
extern "C" void* Auto_0031def8(void* arg0, void* arg1, void* arg2) __asm__("Auto_0031def8");
extern "C" void* Auto_0031def8(void* arg0, void* arg1, void* arg2) {
uint8_t *out = (uint8_t *)arg0;
*(uint32_t *)(out + 4) = 0;
*(uint32_t *)(out + 0) = DAT_0031df60;
*(uint32_t *)(out + 8) = 0;
*(uint32_t *)(out + 12) = 0;
uint32_t v = fn_00318c64(arg1, arg2);
*(uint32_t *)(out + 4) = v;
void *obj = fn_00105500(0x10, arg1);
if (obj != 0) {
    obj = fn_0031b08c(obj);
}
*(void **)(out + 12) = obj;
fn_00319d88(obj, *(uint32_t *)(out + 4), 0);
fn_0031be54(out);
return out;
}
