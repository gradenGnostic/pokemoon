// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* DAT_005424B4;
extern int32_t sub_0010EF98(void* arg0, uint32_t arg1);
extern void sub_00107750(uint32_t arg0);
extern uint8_t* sub_0058A108(uint8_t* arg0, uint32_t* arg1);
extern void sub_0058AE28(uint8_t* arg0, uint8_t* arg1);
extern "C" uint8_t* Auto_00542384(uint8_t* arg0) __asm__("Auto_00542384");
extern "C" uint8_t* Auto_00542384(uint8_t* arg0) {
uint8_t* vobj = arg0 + 0x24;
uint32_t key = 0;
uint32_t tmp;
uint8_t* map;
uint8_t* end;
uint8_t* node;
uint8_t* it;
int32_t r;
(*(void (**)(uint8_t*))(uintptr_t)*(uintptr_t*)(*(uint8_t**)vobj + 8))(vobj);
r = sub_0010EF98(&key, *(uint32_t*)(DAT_005424B4 + 0x14));
if (r < 0) sub_00107750((uint32_t)r >> 31);
map = *(uint8_t**)(arg0 + 0x5c);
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
    (*(void (**)(uint8_t*))(uintptr_t)*(uintptr_t*)(*(uint8_t**)vobj + 0x0c))(vobj);
    return it + 0x14;
}
tmp = 0;
r = sub_0010EF98(&tmp, *(uint32_t*)(DAT_005424B4 + 0x14));
if (r < 0) sub_00107750((uint32_t)r >> 31);
key = tmp;
sub_0058AE28(sub_0058A108(arg0 + 0x4c, &key), arg0 + 0x0c);
tmp = 0;
r = sub_0010EF98(&tmp, *(uint32_t*)(DAT_005424B4 + 0x14));
if (r < 0) sub_00107750((uint32_t)r >> 31);
key = tmp;
it = sub_0058A108(arg0 + 0x4c, &key);
(*(void (**)(uint8_t*))(uintptr_t)*(uintptr_t*)(*(uint8_t**)vobj + 0x0c))(vobj);
return it;
}
