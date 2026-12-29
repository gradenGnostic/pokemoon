// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
bool sub_4A9100(void* arg0, uint16_t arg1);
bool sub_4A6990(void* arg0, uint32_t arg1, uint32_t arg2);
uint32_t sub_4A6A0C(void* arg0, uint32_t arg1);
extern "C" bool Auto_004a9890(void* arg0, uint32_t arg1, void* arg2) __asm__("_ZNK8Savedata9ZukanData17CheckLocalSeeCompEN8PokeTool10ExtendData9LocalAreaEPKS2_");
extern "C" bool Auto_004a9890(void* arg0, uint32_t arg1, void* arg2) {
uint16_t count = 0;
static const uint16_t kSpecialIds[2] = { 801u, 802u };
for (uint32_t i = 1u; i <= 0x322u; ++i) {
    if (sub_4A9100(arg0, static_cast<uint16_t>(i)) &&
        sub_4A6990(arg2, i, arg1)) {
        bool excluded = false;
        if (arg1 == 1u) {
            const uint16_t id = static_cast<uint16_t>(i);
            if (kSpecialIds[0] == id || kSpecialIds[1] == id) {
                excluded = true;
            }
        }
        if (!excluded) {
            count = static_cast<uint16_t>(count + 1u);
        }
    }
}
const uint16_t required = static_cast<uint16_t>(
    sub_4A6A0C(arg2, arg1) - (arg1 == 1u ? 2u : 0u));
return required <= count;
}
