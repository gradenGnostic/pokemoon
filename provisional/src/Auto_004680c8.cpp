// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void JoinFesta_SetupPresetNpcDressUp_Tail_468170(void* self, uint32_t value, int32_t param_1);
void JoinFesta_SetupPresetNpcDressUp_Tail_468178(void* self, uint32_t value, int32_t param_1);
extern "C" void Auto_004680c8(void* arg0, int32_t arg1) __asm__("_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData21SetupPresetNpcDressUpEPKN6NetApp9JoinFesta18JoinFestaDataTableE");
extern "C" void Auto_004680c8(void* arg0, int32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t flag = *(self + 0x244);
if (flag == 0) {
    /* beq 0x468178: r0=self, r1=flag(0), r2=original arg1 */
    JoinFesta_SetupPresetNpcDressUp_Tail_468178(arg0, (uint32_t)flag, arg1);
    return;
}
uint8_t idx = *(self + 0x245);
uint32_t value = 0;
/* r1 initialized to 0 before compare; default (idx >= 12) keeps 0 and branches to 0x468170 */
switch (idx) {
case 0: value = 0x1Fu; break;
case 1: value = 0u; break;
case 2: value = 0x20u; break;
case 3: value = 1u; break;
case 4: value = 0x21u; break;
case 5: value = 2u; break;
case 6: value = 0x22u; break;
case 7: value = 3u; break;
case 8: value = 0x23u; break;
case 9: value = 4u; break;
case 10: value = 0x24u; break;
case 11: value = 5u; break;
default: value = 0u; break;
}
/* b 0x468170: r0=self, r1=mapped value, r2=original arg1 */
JoinFesta_SetupPresetNpcDressUp_Tail_468170(arg0, value, arg1);
}
