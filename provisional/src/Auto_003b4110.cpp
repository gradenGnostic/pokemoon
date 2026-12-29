// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* fn_004a0cdc(int32_t);
uint8_t* fn_004a0cb0(int32_t);
void fn_003b44f4(uint8_t*);
void fn_003b6364(uint8_t*);
void fn_003bac90(uint8_t*, uint8_t*);
void fn_003bc244(uint8_t*, uint32_t);
void fn_003bc37c(uint8_t*, uint32_t);
uint32_t fn_004a0ec8(uint8_t*);
void fn_003bbf58(uint8_t*, uint32_t*);
void fn_003bc26c(uint8_t*, uint32_t*, uint32_t);
void fn_003bc198(uint8_t*, uint8_t*);
uintptr_t fn_003b5c84(void);
void fn_003b6514(uint8_t*, uintptr_t, uint8_t, uint8_t*, uint32_t);
uint32_t fn_003b64b8(uint8_t*);
void fn_003b4a58(uint8_t*, uintptr_t, uint8_t, uint8_t*, uint32_t, uint32_t, uint32_t);
void fn_003b49d4(uint8_t*);
uint32_t fn_0049ff10(uint8_t*);
void fn_003b4c58(uint8_t*);
extern "C" void Auto_003b4110(uint8_t arg0, int32_t arg1) __asm__("Auto_003b4110");
extern "C" void Auto_003b4110(uint8_t arg0, int32_t arg1) {
uint8_t* obj = fn_004a0cdc(arg1);
uint8_t* src = fn_004a0cb0(arg1);
fn_003b44f4(obj);
alignas(8) uint8_t init_buf[0xC4];
fn_003b6364(init_buf);
fn_003bac90(obj, init_buf);
fn_003bc244(obj, 1);
fn_003bc37c(obj, 1);
uint32_t temp6c = fn_004a0ec8(src);
fn_003bbf58(obj, &temp6c);
temp6c = fn_004a0ec8(src);
fn_003bc26c(obj, &temp6c, 0);
uint8_t copy8[8];
for (uint32_t i = 0; i < 8; ++i) { copy8[i] = src[i]; }
for (uint32_t i = 0; i < 8; ++i) { obj[0x14 + i] = copy8[i]; }
for (uint32_t i = 0; i < 8; ++i) { copy8[i] = src[i]; }
for (uint32_t i = 0; i < 8; ++i) { obj[0x1c + i] = copy8[i]; }
alignas(8) uint8_t desc50[0x1C];
fn_003bc198(desc50, obj);
uintptr_t ctx = fn_003b5c84();
alignas(8) uint8_t req10[0x40];
fn_003b6514(req10, ctx, arg0, desc50, 1);
if (fn_003b64b8(req10) == 0) {
    uint32_t f18 = (uint32_t)req10[0x18] | ((uint32_t)req10[0x19] << 8) | ((uint32_t)req10[0x1A] << 16) | ((uint32_t)req10[0x1B] << 24);
    uint32_t f14 = (uint32_t)req10[0x14] | ((uint32_t)req10[0x15] << 8) | ((uint32_t)req10[0x16] << 16) | ((uint32_t)req10[0x17] << 24);
    uintptr_t ctx2 = fn_003b5c84();
    alignas(8) uint8_t workA0[0x24];
    fn_003b4a58(workA0, ctx2, arg0, obj, 0, f14, f18);
    fn_003b49d4(workA0);
    uint32_t result = fn_0049ff10(req10);
    for (uint32_t i = 0; i < 4; ++i) {
        obj[0x40 + i] = (uint8_t)(result >> (8 * i));
    }
}
fn_003b4c58(req10);
}
