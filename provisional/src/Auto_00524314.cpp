// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0053BB38(uint8_t *arg0, uint8_t *arg1);
void FUN_00279364(void);
void FUN_0053BB90(void);
void FUN_00279374(void);
extern "C" void Auto_00524314(void* arg0) __asm__("Auto_00524314");
extern "C" void Auto_00524314(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint32_t off_c;
__builtin_memcpy(&off_c, self + 0x0C, 4);
uint32_t base_u32;
__builtin_memcpy(&base_u32, self + 0x04, 4);
uint8_t *dest = (uint8_t *)(uintptr_t)base_u32 + off_c;

if ((off_c & 8U) != 0U) {
    uint32_t new_off = off_c + 0x18U;
    __builtin_memcpy(self + 0x0C, &new_off, 4);
} else {
    uint32_t new_off = off_c + 0x20U;
    __builtin_memcpy(self + 0x0C, &new_off, 4);
    uint32_t zero = 0U;
    __builtin_memcpy(dest + 0, &zero, 4);
    uint32_t lit_c0;
    __builtin_memcpy(&lit_c0, (const void *)(uintptr_t)0x0052442CUL, 4);
    __builtin_memcpy(dest + 4, &lit_c0, 4);
    dest = dest + 8;
}

uint32_t lit_ip;
uint32_t lit_r2;
__builtin_memcpy(&lit_ip, (const void *)(uintptr_t)0x00524430UL, 4);
__builtin_memcpy(&lit_r2, (const void *)(uintptr_t)0x00524434UL, 4);
uint32_t one = 1U;
__builtin_memcpy(dest + 0, &one, 4);
__builtin_memcpy(dest + 4, &lit_ip, 4);
uint32_t r3 = lit_ip & ~1U;
__builtin_memcpy(dest + 8, &one, 4);
uint32_t r0v = r3 & ~((uint32_t)((int32_t)lit_r2 >> 13));
__builtin_memcpy(dest + 12, &r3, 4);
__builtin_memcpy(dest + 16, &lit_r2, 4);
__builtin_memcpy(dest + 20, &r0v, 4);

uint32_t idx;
__builtin_memcpy(&idx, self + 0x20, 4);
uint32_t entry_base_u32;
__builtin_memcpy(&entry_base_u32, self + 0x18, 4);
uint8_t *entry = (uint8_t *)(uintptr_t)entry_base_u32 + idx * 28U;
uint8_t one8 = 1U;
__builtin_memcpy(entry + 0, &one8, 1);

uint32_t v14;
__builtin_memcpy(&v14, self + 0x14, 4);
uint32_t p4;
__builtin_memcpy(&p4, self + 0x04, 4);
uint32_t entry4 = p4 + v14;
__builtin_memcpy(entry + 4, &entry4, 4);

uint32_t cur_c;
__builtin_memcpy(&cur_c, self + 0x0C, 4);
uint32_t entry8 = cur_c - v14;
__builtin_memcpy(entry + 8, &entry8, 4);

uint32_t f34;
__builtin_memcpy(&f34, self + 0x34, 4);
if (f34 != 0U) {
    FUN_0053BB38(self, entry);
}

uint32_t flags;
__builtin_memcpy(&flags, entry + 0x0C, 4);
flags &= ~2U;
__builtin_memcpy(entry + 0x0C, &flags, 4);
uint8_t b3d;
__builtin_memcpy(&b3d, self + 0x3D, 1);
if (b3d != 0U) {
    flags |= 1U;
    __builtin_memcpy(entry + 0x0C, &flags, 4);
}

uint32_t cur_c2;
__builtin_memcpy(&cur_c2, self + 0x0C, 4);
__builtin_memcpy(self + 0x14, &cur_c2, 4);

FUN_00279364();

uint32_t idx2;
__builtin_memcpy(&idx2, self + 0x20, 4);
idx2 = idx2 + 1U;
__builtin_memcpy(self + 0x20, &idx2, 4);

uint32_t global_ptr_u32;
__builtin_memcpy(&global_ptr_u32, (const void *)(uintptr_t)0x00524438UL, 4);
uint8_t *global_ptr = (uint8_t *)(uintptr_t)global_ptr_u32;
uint32_t g_a0;
__builtin_memcpy(&g_a0, global_ptr + 0xA0, 4);
uint8_t *g_a0_ptr = (uint8_t *)(uintptr_t)g_a0;
if (g_a0_ptr == self) {
    uint8_t g12;
    __builtin_memcpy(&g12, global_ptr + 0x12, 1);
    if (g12 != 0U) {
        uint8_t g11;
        __builtin_memcpy(&g11, global_ptr + 0x11, 1);
        if (g11 == 0U) {
            uint8_t oneb = 1U;
            __builtin_memcpy(global_ptr + 0x11, &oneb, 1);
            FUN_0053BB90();
        }
    }
}

FUN_00279374();
}
