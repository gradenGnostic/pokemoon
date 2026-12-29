// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* PTR_0051FED0;
extern "C" uint32_t Auto_0051febc() __asm__("Auto_0051febc");
extern "C" uint32_t Auto_0051febc() {
uint32_t value = *PTR_0051FED0;
*PTR_0051FED0 = 0;
return value;
}
