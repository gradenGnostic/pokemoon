// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_003b9204(void *arg0, uint32_t arg1, uint8_t arg2, uint32_t arg3, int32_t arg4);
void fn_003b8150(void *arg0, uint32_t arg1, uint8_t arg2, uint32_t arg3, int32_t arg4);
int32_t fn_003b7e30(uint8_t arg0, void *arg1, uint32_t arg2);
int32_t fn_003af394(void *arg0, uint8_t arg1, void *arg2, uint32_t arg3, uint32_t arg4);
extern "C" int32_t Auto_003b49d4(void* arg0) __asm__("Auto_003b49d4");
extern "C" int32_t Auto_003b49d4(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint8_t buf60[64];
uint8_t buf08[88];
int32_t s = (int32_t)(int8_t)self[0x18];
fn_003b9204(buf60, 0x1e, self[0x10], *(uint32_t *)(self + 0x14), s);
s = (int32_t)(int8_t)self[0x18];
fn_003b8150(buf08, 0x2c, self[0x10], *(uint32_t *)(self + 0x14), s);
int32_t r = fn_003b7e30(self[0x10], buf60, 0);
if (r == 0) {
    fn_003af394(self, self[0x10], buf08, *(uint32_t *)(self + 0x1c), *(uint32_t *)(self + 0x20));
    r = (int32_t)(int8_t)self[8];
}
return r;
}
