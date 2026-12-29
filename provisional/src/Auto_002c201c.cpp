// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float g_scale_2c201c;
extern "C" float Auto_002c201c(uint32_t arg0) __asm__("Auto_002c201c");
extern "C" float Auto_002c201c(uint32_t arg0) {
return (float)arg0 * g_scale_2c201c;
}
