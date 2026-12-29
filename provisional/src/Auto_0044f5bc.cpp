// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void sub_100050(void* array, const void* ctor, uint32_t elem_size, uint32_t count);
extern const void* const g_JoinFestaRecordRankingManager_literals[17];
extern "C" void* Auto_0044f5bc(void* arg0) __asm__("_ZN9NetAppLib11JoinFestaUI29JoinFestaRecordRankingManagerC1Ev");
extern "C" void* Auto_0044f5bc(void* arg0) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
*reinterpret_cast<const void**>(self) = g_JoinFestaRecordRankingManager_literals[0];
uint8_t* p = self + 8;
for (uint32_t i = 0; i < 16u; ++i) {
    sub_100050(reinterpret_cast<void*>(p), g_JoinFestaRecordRankingManager_literals[1u + i], 0x20u, 0x33u);
    p += 0x660u;
}
*reinterpret_cast<uint32_t*>(self + 0x6608u) = 0u;
*reinterpret_cast<uint32_t*>(self + 0x660Cu) = 0u;
return arg0;
}
