// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0033f38c(void *arg0, void *arg1);
void FUN_0033fcc0(void *arg0, void *arg1);
extern "C" void Auto_00385370(void* arg0) __asm__("Auto_00385370");
extern "C" void Auto_00385370(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
alignas(4) uint8_t buf[0x40];
typedef void *(*VFn34)(void *);

*(uint32_t *)(buf + 0x00) = 0;
*(uint32_t *)(buf + 0x04) = 0x72u;
buf[0x08] = 0x10;
*(void **)(buf + 0x0c) = *(void **)(self + 0x0c);
buf[0x10] = 0xff;
*(uint32_t *)(buf + 0x14) = 0;
buf[0x18] = 0;
buf[0x19] = 0;
buf[0x1a] = 1;
*(uint32_t *)(buf + 0x1c) = 0;
*(uint32_t *)(buf + 0x20) = 0;
*(uint32_t *)(buf + 0x24) = 0;
*(uint32_t *)(buf + 0x28) = 0;

void *obj = *(void **)(self + 0x0c);
VFn34 fn = (VFn34)*(void **)((uint8_t *)*(void **)obj + 0x34);
*(void **)(buf + 0x24) = fn(obj);

obj = *(void **)(self + 0x0c);
fn = (VFn34)*(void **)((uint8_t *)*(void **)obj + 0x34);
*(void **)(buf + 0x14) = fn(obj);

FUN_0033f38c(*(void **)(self + 0x28), (void *)buf);

*(uint32_t *)(buf + 0x00) = 0;
buf[0x0c] = 0xff;
buf[0x0d] = 0x10;
*(uint32_t *)(buf + 0x14) = 0;
*(uint32_t *)(buf + 0x18) = 0;
*(uint32_t *)(buf + 0x1c) = 0;
*(uint32_t *)(buf + 0x20) = 4;
*(uint32_t *)(buf + 0x24) = 0;
*(void **)(buf + 0x10) = (void *)(self + 0x2c);
buf[0x2c] = 0;
*(uint32_t *)(buf + 0x30) = 0;
*(uint32_t *)(buf + 0x38) = 0;
*(uint32_t *)(buf + 0x28) = 0;
*(uint32_t *)(buf + 0x34) = 0;
*(uint32_t *)(buf + 0x04) = 0x72u;
*(uint32_t *)(buf + 0x08) = 0;

*(void **)(buf + 0x1c) = *(void **)(self + 0x10);

obj = *(void **)(self + 0x0c);
fn = (VFn34)*(void **)((uint8_t *)*(void **)obj + 0x34);
*(void **)(buf + 0x24) = fn(obj);

obj = *(void **)(self + 0x0c);
fn = (VFn34)*(void **)((uint8_t *)*(void **)obj + 0x34);
*(void **)(buf + 0x28) = fn(obj);

*(uint32_t *)(buf + 0x20) = 0x80u;
*(uint32_t *)(buf + 0x14) = 0;

FUN_0033fcc0(*(void **)(self + 0x28), (void *)buf);
}
