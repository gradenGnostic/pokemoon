// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint64_t Auto_0042c860(uint8_t* arg0) __asm__("Auto_0042c860");
extern "C" uint64_t Auto_0042c860(uint8_t* arg0) {
uint32_t obj;
uint32_t v;
obj = *(uint32_t *)(arg0 + 0x14);
v = ((uint32_t (*)(uint32_t))(*(uint32_t *)*(uint32_t *)obj))(obj);
return ((uint64_t (*)(uint32_t, uint32_t))0x004A9020u)(*(uint32_t *)(arg0 + 8), v);
}
