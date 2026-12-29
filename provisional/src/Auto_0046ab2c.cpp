// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int fn_465cf8(void*);
int fn_472550(void*, void*);
void* fn_357748(void);
uint32_t fn_40c1c4(void*, void*, uint32_t, uint32_t);
uint32_t fn_4aa6a8(void);
uint32_t fn_46ada8(void*, uint8_t*, uint32_t, uint32_t, double);
extern "C" uint32_t Auto_0046ab2c(void* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZN9NetAppLib9JoinFesta22JoinFestaPacketManager29UpdateWithJoinFestaPacketDataEPKvb");
extern "C" uint32_t Auto_0046ab2c(void* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* packet = (uint8_t*)arg1;
uint32_t res;
uint32_t buf[4];
uint32_t tmp[4];
float v[3];
void* field14;
void* p;

if (packet[0] != 7) {
    return 0;
}

buf[0] = *(uint32_t*)(packet + 0x24);
buf[1] = arg3;
buf[2] = *(uint32_t*)(packet + 0x28);
buf[3] = *(uint32_t*)(packet + 0x2C);
if (fn_465cf8(buf) != 0) {
    return 0;
}

tmp[0] = *(uint32_t*)(packet + 0x24);
tmp[1] = arg3;
tmp[2] = *(uint32_t*)(packet + 0x28);
tmp[3] = *(uint32_t*)(packet + 0x2C);
field14 = *(void**)((uint8_t*)arg0 + 0x14);

if (fn_472550(field14, tmp) != 0) {
    res = fn_4aa6a8();
} else {
    v[0] = *(float*)&tmp[0];
    v[1] = 0.0f;
    v[2] = 0.0f;
    p = fn_357748();
    res = fn_40c1c4(p, v, 1, 1);
}

return fn_46ada8(arg0, packet, res, arg2, 0.0);
}
