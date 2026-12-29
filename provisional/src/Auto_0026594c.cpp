// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_0026594c_status;
void FUN_00266310(uint32_t param_id, void *dst, uint32_t size);
extern "C" uint32_t Auto_0026594c(uint8_t* arg0) __asm__("Auto_0026594c");
extern "C" uint32_t Auto_0026594c(uint8_t* arg0) {
g_0026594c_status = 0u;
FUN_00266310(0x1du, arg0 + 0x10, 1u);
FUN_00266310(0x1eu, arg0 + 0x11, 1u);
FUN_00266310(0x1fu, arg0 + 0x12, 1u);
FUN_00266310(0x20u, arg0 + 0x15, 1u);
FUN_00266310(0x21u, arg0 + 0x13, 1u);
FUN_00266310(0x23u, arg0 + 0x18, 4u);
FUN_00266310(0x25u, arg0 + 0x1c, 4u);
FUN_00266310(0x26u, arg0 + 0x20, 4u);
FUN_00266310(0x27u, arg0 + 0x24, 4u);
FUN_00266310(0x28u, arg0 + 0x00, 8u);
FUN_00266310(0x29u, arg0 + 0x08, 8u);
FUN_00266310(0x2au, arg0 + 0x28, 4u);
FUN_00266310(0x2bu, arg0 + 0x2c, 4u);
FUN_00266310(0x2cu, arg0 + 0x34, 1u);
FUN_00266310(0x2du, arg0 + 0x30, 2u);
FUN_00266310(0x2eu, arg0 + 0x32, 2u);
FUN_00266310(0x22u, arg0 + 0x14, 1u);
FUN_00266310(0x24u, arg0 + 0x35, 1u);
FUN_00266310(0x2fu, arg0 + 0x38, 0x40u);
return g_0026594c_status;
}
