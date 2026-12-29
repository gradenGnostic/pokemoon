// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_2B7FC4(void);
extern const float kScale;
extern "C" float Auto_002b7e9c() __asm__("Auto_002b7e9c");
extern "C" float Auto_002b7e9c() {
return (float)sub_2B7FC4() * kScale;
}
