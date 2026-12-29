// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002e7720(void* arg0, void* arg1, uint32_t arg2);
void FUN_002e7ba8(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, const void* arg4, uint32_t arg5, const void* arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11);
void FUN_002e6b00(void* arg0, uint32_t arg1);
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_002d9880(void* arg0, void* arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
void* FUN_002d984c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern const uint8_t* const FUN_002e3510_literal;
extern "C" void Auto_002e3510(void* arg0, const void* arg1, uint32_t arg2) __asm__("Auto_002e3510");
extern "C" void Auto_002e3510(void* arg0, const void* arg1, uint32_t arg2) {
uint8_t *self = (uint8_t *)arg0;
const uint8_t *src = (const uint8_t *)arg1;
uint32_t tmp;
__builtin_memcpy(&tmp, src + 0x10, 4);
__builtin_memcpy(self + 0x88, &tmp, 4);
tmp = 0x10000u;
__builtin_memcpy(self + 0x74, &tmp, 4);
void *field80 = 0;
__builtin_memcpy(&field80, self + 0x80, 4);
FUN_002e7720(self, field80, 0u);

const uint8_t *tbl = FUN_002e3510_literal;
uint32_t block34[3];
uint32_t block20[5];
__builtin_memcpy(&block34[1], tbl + 4, 8);
block34[0] = (uint32_t)arg2;
__builtin_memcpy(&block20[0], tbl + 0x0c, 12);
__builtin_memcpy(&block20[4], tbl + 0x1c, 4);
block20[3] = (uint32_t)arg2;

__builtin_memcpy(&field80, self + 0x80, 4);
FUN_002e7ba8(self, field80, 0u, 1u, (const void *)block34, 1u, (const void *)block20, 1u, 0xFFFFFFFFu, 0u, 0u, 8u);
FUN_002e6b00(self, 0u);

__builtin_memcpy(&field80, self + 0x80, 4);
void *ctx = 0;
__builtin_memcpy(&ctx, (uint8_t *)field80 + 8, 4);
void *obj = FUN_00105500(0x34u, ctx);
if (obj != 0) {
    __builtin_memcpy(&field80, self + 0x80, 4);
    obj = FUN_002d9880(obj, self, field80, 0u, 0u, 0u);
}
__builtin_memcpy(self + 0x90, &obj, 4);
FUN_002d984c(obj, 0u, 1u, 1u);
self[0x8c] = 1u;
}
