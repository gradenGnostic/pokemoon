// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_001DEC44(void);
extern uint8_t* sub_0058A41C(uint8_t* arg0, uint32_t* arg1);
extern "C" uint32_t Auto_00543010(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00543010");
extern "C" uint32_t Auto_00543010(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* vobj = arg0 + 0x10;
uint8_t* map;
uint8_t* end;
uint8_t* node;
uint8_t* it;
uint32_t key;
(*(void (**)(uint8_t*))(uintptr_t)*(uintptr_t*)(*(uint8_t**)vobj + 8))(vobj);
key = sub_001DEC44();
map = *(uint8_t**)(arg0 + 0x48);
end = map;
node = *(uint8_t**)(end + 4);
it = end;
while (node != 0) {
    uint32_t nkey = *(uint32_t*)(node + 0x10);
    if (nkey >= key) {
        it = node;
        node = *(uint8_t**)(node + 8);
    } else {
        node = *(uint8_t**)(node + 0x0c);
    }
}
if (it == end || *(uint32_t*)(it + 0x10) > key) it = end;
if (it != end) {
    uint8_t* result = it + 0x14;
    (*(void (**)(uint8_t*))(uintptr_t)*(uintptr_t*)(*(uint8_t**)vobj + 0x0c))(vobj);
    return *(uint32_t*)result;
}
key = sub_001DEC44();
{
    uint32_t k = key;
    uint8_t* entry = sub_0058A41C(arg0 + 0x38, &k);
    *(uint32_t*)entry = *(uint32_t*)(arg0 + 0x0c);
}
key = sub_001DEC44();
{
    uint32_t k = key;
    it = sub_0058A41C(arg0 + 0x38, &k);
}
(*(void (**)(uint8_t*))(uintptr_t)*(uintptr_t*)(*(uint8_t**)vobj + 0x0c))(vobj);
return *(uint32_t*)it;
}
