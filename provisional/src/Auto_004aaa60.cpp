// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
bool fn_0x465d80(void*, int32_t);
extern "C" bool Auto_004aaa60(void* arg0, int32_t arg1, uint32_t* arg2, uint32_t arg3) __asm__("_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData15IsSameFriendKeyERK18nnfriendsFriendKey");
extern "C" bool Auto_004aaa60(void* arg0, int32_t arg1, uint32_t* arg2, uint32_t arg3) {
uintptr_t tmp[4]; tmp[0] = *reinterpret_cast<const int32_t*>(reinterpret_cast<const uint8_t*>(arg0) + 0x2c); tmp[1] = reinterpret_cast<uintptr_t>(arg2); tmp[2] = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(arg0) + 0x30); tmp[3] = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(arg0) + 0x34); (void)arg3; return fn_0x465d80(tmp, arg1);
}
