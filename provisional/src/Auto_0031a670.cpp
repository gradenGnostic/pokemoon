// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *DAT_0031a748;
uint32_t fn_0031b6e4(void *);
uint32_t fn_00492614(void *, uint32_t);
uint32_t fn_00492588(void *, uint32_t);
uint32_t fn_00490a14(void *);
void *fn_00491f88(void *);
void *fn_00491ef8(void *);
void fn_003158a4(void *, void *);
uint32_t fn_0031587c(uint32_t);
uint32_t fn_0031b684(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
void fn_0031a3b0(void *);
void fn_0031a338(void *);
extern "C" void Auto_0031a670(void* arg0) __asm__("Auto_0031a670");
extern "C" void Auto_0031a670(void* arg0) {
uint8_t *l4 = (uint8_t *)arg0;
uint32_t l6 = fn_0031b6e4(l4);
uint32_t l8 = fn_00492614(l4, 1);
uint32_t l7 = fn_00492588(l4, 1);
void *lc = *(void **)(l4 + 0xc);
uint32_t l5 = fn_00490a14(lc) & 0xff;
void *sb = fn_00491f88(lc);
void *v1 = fn_00491ef8(lc);
fn_003158a4(sb, v1);
uint32_t t = fn_0031587c(1);
uint32_t res = fn_0031b684(l6 & 0xff, (uint16_t)t, (uint16_t)l8, (uint16_t)l7, l5);
uint8_t *obj = (uint8_t *)*(void **)(l4 + 0xc);
if (*(void **)(obj + 4) != 0) {
    fn_0031a3b0(obj);
    uint16_t flags = *(uint16_t *)((uint8_t *)*(void **)(obj + 8) + 4);
    uint8_t *target;
    if ((flags & 4) != 0) {
        target = DAT_0031a748;
    } else {
        target = (uint8_t *)*(void **)(obj + 4);
    }
    *(uint16_t *)(target + 0xc) = (uint16_t)res;
    fn_0031a338(obj);
}
}
