// Autonomous AI-assisted reconstructions verified against retail ARM bytes.
#include <stdint.h>

// Autonomous reconstruction 0x002C7E04 (App::Box::BoxAppSetup::GetArcReadBuff)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002C7E04
extern "C" uint32_t Auto_002c7e04(void* arg0, int32_t arg1) __asm__("_ZN3App3Box11BoxAppSetup14GetArcReadBuffEi");
extern "C" uint32_t Auto_002c7e04(void* arg0, int32_t arg1) {
return *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg0) + 8 + (static_cast<uint32_t>(arg1) << 2));
}
#endif

// Autonomous reconstruction 0x003C0380 (print::SystemFont_IsLoadBattleFont)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x003C0380
extern "C" uint32_t Auto_003c0380() __asm__("_ZN5print27SystemFont_IsLoadBattleFontEv");
extern "C" uint32_t Auto_003c0380() {
return 1;
}
#endif

// Autonomous reconstruction 0x00475248 (BSP_TRAINER_DATA::GetTrTypePlural)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00475248
extern "C" uint8_t Auto_00475248(const uint8_t* arg0) __asm__("_ZNK16BSP_TRAINER_DATA15GetTrTypePluralEv");
extern "C" uint8_t Auto_00475248(const uint8_t* arg0) {
return static_cast<uint8_t>(arg0[0xd] >> 4);
}
#endif

// Autonomous reconstruction 0x004734B8 (NetAppLib::JoinFesta::JoinFestaPersonalDataManager::SetScriptTalkFriendKey)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004734B8
extern "C" void Auto_004734b8(void* arg0, uint32_t arg1) __asm__("_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager22SetScriptTalkFriendKeyEPNS0_21JoinFestaPersonalDataE");
extern "C" void Auto_004734b8(void* arg0, uint32_t arg1) {
*(uint32_t*)((uint8_t*)arg0 + 0x2a8) = arg1;
}
#endif

// Autonomous reconstruction 0x00520ECC (mwmomobiclipDecoderGetQueueCapacity)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00520ECC
extern "C" uint32_t Auto_00520ecc(void* arg0) __asm__("mwmomobiclipDecoderGetQueueCapacity");
extern "C" uint32_t Auto_00520ecc(void* arg0) {
if (arg0 == 0) {
    return 0;
}
return *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(arg0) + 8);
}
#endif

// Autonomous reconstruction 0x004100D0 (poke_3d::model::PokemonModel::IsEnabledAmbientColor)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004100D0
extern "C" uint32_t Auto_004100d0(void* arg0) __asm__("_ZN7poke_3d5model12PokemonModel21IsEnabledAmbientColorEv");
extern "C" uint32_t Auto_004100d0(void* arg0) {
return *(uint32_t*)((uint8_t*)arg0 + 0x2CC);
}
#endif

// Autonomous reconstruction 0x002F1918 (app::tool::TimerIconUIView::IsArcDataComp)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002F1918
extern "C" uint32_t Auto_002f1918() __asm__("_ZN3app4tool15TimerIconUIView13IsArcDataCompEv");
extern "C" uint32_t Auto_002f1918() {
return 1;
}
#endif

// Autonomous reconstruction 0x004439AC (Savedata::MyStatus::SetNexUniqueID)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004439AC
extern "C" void Auto_004439ac(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZN8Savedata8MyStatus14SetNexUniqueIDEy");
extern "C" void Auto_004439ac(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
*(uint32_t*)(arg0 + 0x18) = arg2;
*(uint32_t*)(arg0 + 0x1c) = arg3;
}
#endif

// Autonomous reconstruction 0x002EC060 (app::tool::ButtonManager::SetInputEnable)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002EC060
extern "C" void Auto_002ec060(void* arg0, uint8_t arg1) __asm__("_ZN3app4tool13ButtonManager14SetInputEnableEb");
extern "C" void Auto_002ec060(void* arg0, uint8_t arg1) {
*(uint8_t*)((uint8_t*)arg0 + 0x25) = arg1;
}
#endif

// Autonomous reconstruction 0x002E7720 (app::ui::UIView::CreateGraphicsSystem)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002E7720
extern "C" void Auto_002e7720(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("_ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb");
extern "C" void Auto_002e7720(void* arg0, uint32_t arg1, uint32_t arg2) {
if (arg2 != 0) {
    ((uint8_t*)arg0)[0x70] = (uint8_t)arg2;
}
}
#endif

// Autonomous reconstruction 0x002E6B98 (app::ui::UIResponder::SetInputListener)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002E6B98
extern "C" void Auto_002e6b98(void* arg0, void* arg1) __asm__("_ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE");
extern "C" void Auto_002e6b98(void* arg0, void* arg1) {
*(void**)((uint8_t*)arg0 + 0x14) = arg1;
}
#endif

// Autonomous reconstruction 0x0030FD1C (app::util::G2DUtil::SetMessageData)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0030FD1C
extern "C" void Auto_0030fd1c(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("_ZN3app4util7G2DUtil14SetMessageDataEPN4gfl23str7MsgDataEPN5print7WordSetE");
extern "C" void Auto_0030fd1c(void* arg0, uint32_t arg1, uint32_t arg2) {
*(uint32_t*)((uint8_t*)arg0 + 0x20) = arg1;
*((uint8_t*)arg0 + 0x40) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x28) = arg2;
}
#endif

// Autonomous reconstruction 0x004AAEC8 (NetAppLib::JoinFesta::JoinFestaPersonalData::GetAttractionPokeType)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004AAEC8
extern "C" uint8_t Auto_004aaec8(void* arg0, uint8_t* arg1, uint8_t* arg2) __asm__("_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetAttractionPokeTypeERhS2_");
extern "C" uint8_t Auto_004aaec8(void* arg0, uint8_t* arg1, uint8_t* arg2) {
uint8_t* self = static_cast<uint8_t*>(arg0);
*arg1 = self[0x240];
uint8_t result = self[0x241];
*arg2 = result;
return result;
}
#endif

// Autonomous reconstruction 0x00417FFC (poke_3d::model::BaseModel::SetInterestAdjustAngleEnable)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00417FFC
extern "C" uint8_t* Auto_00417ffc(void* arg0, bool arg1) __asm__("_ZN7poke_3d5model9BaseModel28SetInterestAdjustAngleEnableEb");
extern "C" uint8_t* Auto_00417ffc(void* arg0, bool arg1) {
uint8_t* p = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(arg0) + 0xcc);
p[0x15] = arg1;
return p;
}
#endif

// Autonomous reconstruction [MATCHING] 0x00357D94 (FUN_00357d94)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00357D94
extern "C" void Auto_00357d94(uint8_t* arg0, uint32_t arg1) __asm__("Auto_00357d94");
extern "C" void Auto_00357d94(uint8_t* arg0, uint32_t arg1) {
*reinterpret_cast<uint32_t*>(arg0 + 0xc) = arg1;
}
#endif

// Autonomous reconstruction [MATCHING] 0x003B641C (FUN_003b641c)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x003B641C
extern "C" uint32_t Auto_003b641c(uint32_t arg0) __asm__("Auto_003b641c");
extern "C" uint32_t Auto_003b641c(uint32_t arg0) {
return (arg0 + 7u) & ~3u;
}
#endif

// Autonomous reconstruction [MATCHING] 0x00361C48 (FUN_00361c48)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00361C48
extern "C" void Auto_00361c48(uint8_t* arg0, uint32_t arg1) __asm__("Auto_00361c48");
extern "C" void Auto_00361c48(uint8_t* arg0, uint32_t arg1) {
*reinterpret_cast<uint8_t*>(arg0 + 0x14) = static_cast<uint8_t>(arg1);
}
#endif

// Autonomous reconstruction [MATCHING] 0x001E6AFC (FUN_001e6afc)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x001E6AFC
extern "C" uint32_t Auto_001e6afc(void* arg0) __asm__("Auto_001e6afc");
extern "C" uint32_t Auto_001e6afc(void* arg0) {
uint8_t* p = *(uint8_t**)((uint8_t*)arg0 + 0x38);
if (p == 0) {
    return 0;
}
return *(uint32_t*)(p + 8);
}
#endif

// Autonomous reconstruction [MATCHING] 0x003F61A4 (FUN_003f61a4)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x003F61A4
extern "C" int32_t Auto_003f61a4(int32_t arg0, int32_t arg1) __asm__("Auto_003f61a4");
extern "C" int32_t Auto_003f61a4(int32_t arg0, int32_t arg1) {
return arg0 + (arg1 * 264);
}
#endif

// Autonomous reconstruction [MATCHING] 0x00294EF4 (FUN_00294ef4)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00294EF4
extern "C" void Auto_00294ef4(void* arg0, uint8_t arg1, uint32_t arg2) __asm__("Auto_00294ef4");
extern "C" void Auto_00294ef4(void* arg0, uint8_t arg1, uint32_t arg2) {
*(uint8_t*)((uint8_t*)arg0 + arg2 + 0x20) = arg1;
return;
}
#endif

// Autonomous reconstruction [MATCHING] 0x00283D38 (FUN_00283d38)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00283D38
extern "C" int32_t Auto_00283d38(int32_t arg0) __asm__("Auto_00283d38");
extern "C" int32_t Auto_00283d38(int32_t arg0) {
return arg0 * 12;
}
#endif

// Autonomous reconstruction [MATCHING] 0x00437BA0 (FUN_00437ba0)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00437BA0
extern "C" uint8_t* Auto_00437ba0(uint8_t* arg0) __asm__("Auto_00437ba0");
extern "C" uint8_t* Auto_00437ba0(uint8_t* arg0) {
return arg0 + 0x4;
}
#endif

// Autonomous reconstruction [MATCHING] 0x00437A68 (FUN_00437a68)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00437A68
extern "C" uint32_t Auto_00437a68() __asm__("Auto_00437a68");
extern "C" uint32_t Auto_00437a68() {
return 4;
}
#endif

// Autonomous reconstruction [MATCHING] 0x00442C00 (FUN_00442c00)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00442C00
extern "C" uint8_t* Auto_00442c00(uint8_t* arg0) __asm__("Auto_00442c00");
extern "C" uint8_t* Auto_00442c00(uint8_t* arg0) {
return arg0 + 0x4;
}
#endif

// Autonomous reconstruction [MATCHING] 0x00442A98 (FUN_00442a98)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00442A98
extern "C" uint32_t Auto_00442a98() __asm__("Auto_00442a98");
extern "C" uint32_t Auto_00442a98() {
return 0x358;
}
#endif

// Autonomous reconstruction [MATCHING] 0x003F2E08 (FUN_003f2e08)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x003F2E08
extern "C" uint32_t Auto_003f2e08(uint8_t* arg0, uint32_t arg1) __asm__("Auto_003f2e08");
extern "C" uint32_t Auto_003f2e08(uint8_t* arg0, uint32_t arg1) {
uint8_t *obj = *(uint8_t **)(arg0 + 8);
uint32_t *vtbl = *(uint32_t **)obj;
uint32_t (*fn)(void *, uint32_t, uint32_t) = (uint32_t (*)(void *, uint32_t, uint32_t))vtbl[0x11];
return fn(obj, *(uint32_t *)(arg0 + 4), arg1);
}
#endif

// Autonomous reconstruction [MATCHING] 0x002BA0A0 (FUN_002ba0a0)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002BA0A0
extern "C" void Auto_002ba0a0(uint8_t* arg0, uint32_t arg1) __asm__("Auto_002ba0a0");
extern "C" void Auto_002ba0a0(uint8_t* arg0, uint32_t arg1) {
*reinterpret_cast<uint8_t*>(arg0 + 0x83) = static_cast<uint8_t>(arg1);
}
#endif

// Autonomous reconstruction [MATCHING] 0x002BA0A8 (FUN_002ba0a8)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002BA0A8
extern "C" void Auto_002ba0a8(uint8_t* arg0, uint32_t arg1) __asm__("Auto_002ba0a8");
extern "C" void Auto_002ba0a8(uint8_t* arg0, uint32_t arg1) {
*reinterpret_cast<uint8_t*>(arg0 + 0xf4) = static_cast<uint8_t>(arg1);
}
#endif

// Autonomous reconstruction [MATCHING] 0x002BA2A0 (FUN_002ba2a0)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002BA2A0
extern "C" void Auto_002ba2a0(uint8_t* arg0, uint32_t arg1) __asm__("Auto_002ba2a0");
extern "C" void Auto_002ba2a0(uint8_t* arg0, uint32_t arg1) {
*reinterpret_cast<uint8_t*>(arg0 + 0xf0) = static_cast<uint8_t>(arg1);
}
#endif

// Autonomous reconstruction [MATCHING] 0x002FF0B4 (FUN_002ff0b4)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002FF0B4
extern "C" uint32_t Auto_002ff0b4() __asm__("Auto_002ff0b4");
extern "C" uint32_t Auto_002ff0b4() {
return 0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x002AD054 (FUN_002ad054)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002AD054
extern "C" uint32_t Auto_002ad054(void* arg0) __asm__("Auto_002ad054");
extern "C" uint32_t Auto_002ad054(void* arg0) {
uint32_t vtable = *(uint32_t*)arg0;
uint32_t fn = *(uint32_t*)(vtable + 0xc);
return ((uint32_t(*)(void*))fn)(arg0);
}
#endif

// Autonomous reconstruction [MATCHING] 0x002B163C (FUN_002b163c)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002B163C
extern "C" void Auto_002b163c(void* arg0, uint8_t arg1, uint32_t arg2) __asm__("Auto_002b163c");
extern "C" void Auto_002b163c(void* arg0, uint8_t arg1, uint32_t arg2) {
*(uint32_t*)((uint8_t*)arg0 + 0x50) = arg2;
*((uint8_t*)arg0 + 0x9d) = arg1;
}
#endif

// Autonomous reconstruction [MATCHING] 0x002B7D50 (FUN_002b7d50)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002B7D50
extern "C" void Auto_002b7d50(void* arg0, uint8_t* arg1) __asm__("Auto_002b7d50");
extern "C" void Auto_002b7d50(void* arg0, uint8_t* arg1) {
*(uint32_t*)((uint8_t*)arg0 + 0x3c) = (uint32_t)(arg1 + 8);
}
#endif

// Autonomous reconstruction [MATCHING] 0x002B7D5C (FUN_002b7d5c)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002B7D5C
extern "C" void Auto_002b7d5c(void* arg0, uint8_t* arg1) __asm__("Auto_002b7d5c");
extern "C" void Auto_002b7d5c(void* arg0, uint8_t* arg1) {
*(uint32_t*)((uint8_t*)arg0 + 0x38) = (uint32_t)(arg1 + 8);
}
#endif

// Autonomous reconstruction [MATCHING] 0x00250D20 (FUN_00250d20)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00250D20
extern "C" uint32_t Auto_00250d20(uint8_t* arg0, uint32_t arg1) __asm__("Auto_00250d20");
extern "C" uint32_t Auto_00250d20(uint8_t* arg0, uint32_t arg1) {
return *reinterpret_cast<const uint16_t*>(arg0 + arg1 + 0x14);
}
#endif

// Autonomous reconstruction [MATCHING] 0x00250F4C (FUN_00250f4c)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00250F4C
extern "C" uint32_t Auto_00250f4c(uint8_t* arg0, uint32_t arg1) __asm__("Auto_00250f4c");
extern "C" uint32_t Auto_00250f4c(uint8_t* arg0, uint32_t arg1) {
return *reinterpret_cast<const uint8_t*>(arg0 + arg1 + 0x14);
}
#endif

// Autonomous reconstruction [MATCHING] 0x00250E2C (FUN_00250e2c)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00250E2C
extern "C" int32_t Auto_00250e2c(int32_t arg0, int32_t arg1) __asm__("Auto_00250e2c");
extern "C" int32_t Auto_00250e2c(int32_t arg0, int32_t arg1) {
return arg0 + arg1 + 0x14;
}
#endif

// Autonomous reconstruction [MATCHING] 0x002C1084 (FUN_002c1084)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002C1084
extern "C" void Auto_002c1084(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_002c1084");
extern "C" void Auto_002c1084(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
*(uint16_t*)(arg0 + (arg1 * 2) + 0xD0) = (uint16_t)arg2;
}
#endif

// Autonomous reconstruction [MATCHING] 0x002DA2D0 (FUN_002da2d0)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002DA2D0
extern "C" void Auto_002da2d0(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_002da2d0");
extern "C" void Auto_002da2d0(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
*reinterpret_cast<uint8_t*>(arg0 + arg1 + 0x50) = static_cast<uint8_t>(arg2);
}
#endif

// Autonomous reconstruction [MATCHING] 0x002D7F64 (FUN_002d7f64)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002D7F64
extern "C" void Auto_002d7f64(void* arg0, uint8_t arg1, uint8_t arg2) __asm__("Auto_002d7f64");
extern "C" void Auto_002d7f64(void* arg0, uint8_t arg1, uint8_t arg2) {
*((uint8_t*)arg0 + 0x54) = arg1;
*((uint8_t*)arg0 + 0x86) = arg2;
}
#endif

// Autonomous reconstruction [MATCHING] 0x00478F90 (FUN_00478f90)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00478F90
extern "C" uint32_t Auto_00478f90(void* arg0, uint16_t* arg1, uint16_t* arg2, uint16_t* arg3) __asm__("Auto_00478f90");
extern "C" uint32_t Auto_00478f90(void* arg0, uint16_t* arg1, uint16_t* arg2, uint16_t* arg3) {
uint16_t v0 = *(const uint16_t*)((const uint8_t*)arg0 + 0xe);
*arg1 = v0;
uint16_t v1 = *(const uint16_t*)((const uint8_t*)arg0 + 0x10);
*arg2 = v1;
uint16_t v2 = *(const uint16_t*)((const uint8_t*)arg0 + 0x12);
*arg3 = v2;
return v2;
}
#endif

// Autonomous reconstruction [MATCHING] 0x00484B88 (FUN_00484b88)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00484B88
extern "C" uint32_t Auto_00484b88(uint8_t* arg0) __asm__("Auto_00484b88");
extern "C" uint32_t Auto_00484b88(uint8_t* arg0) {
return *reinterpret_cast<const uint32_t*>(arg0 + 0x1150);
}
#endif

// Autonomous reconstruction [MATCHING] 0x004A0D90 (FUN_004a0d90)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004A0D90
extern "C" uint32_t Auto_004a0d90(uint8_t* arg0) __asm__("Auto_004a0d90");
extern "C" uint32_t Auto_004a0d90(uint8_t* arg0) {
const uint32_t word = *reinterpret_cast<const uint32_t*>(arg0 + 0x4);
    return word & 0x3u;
}
#endif

// Autonomous reconstruction [MATCHING] 0x004A0D9C (FUN_004a0d9c)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004A0D9C
extern "C" uint32_t Auto_004a0d9c(const uint32_t* arg0) __asm__("Auto_004a0d9c");
extern "C" uint32_t Auto_004a0d9c(const uint32_t* arg0) {
return arg0[0] >> 18;
}
#endif

// Autonomous reconstruction [MATCHING] 0x004A1718 (FUN_004a1718)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004A1718
extern "C" uint32_t Auto_004a1718(uint8_t* arg0) __asm__("Auto_004a1718");
extern "C" uint32_t Auto_004a1718(uint8_t* arg0) {
const uint32_t word = *reinterpret_cast<const uint32_t*>(arg0 + 0x2c);
    return word & 0x1fu;
}
#endif

// Autonomous reconstruction [MATCHING] 0x004A1724 (FUN_004a1724)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004A1724
extern "C" uint32_t Auto_004a1724(uint8_t* arg0) __asm__("Auto_004a1724");
extern "C" uint32_t Auto_004a1724(uint8_t* arg0) {
const uint32_t word = *reinterpret_cast<const uint32_t*>(arg0 + 0x28);
    return word & 0x1u;
}
#endif

// Autonomous reconstruction [MATCHING] 0x004A0C7C (FUN_004a0c7c)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004A0C7C
extern "C" uint8_t* Auto_004a0c7c(uint8_t* arg0, int32_t arg1) __asm__("Auto_004a0c7c");
extern "C" uint8_t* Auto_004a0c7c(uint8_t* arg0, int32_t arg1) {
uint8_t* base = (uint8_t*)(*(uint32_t*)(arg0 + 0xC));
return base + arg1 * 12;
}
#endif

// Autonomous reconstruction [MATCHING] 0x004A3418 (FUN_004a3418)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004A3418
extern "C" uint8_t* Auto_004a3418(uint8_t* arg0) __asm__("Auto_004a3418");
extern "C" uint8_t* Auto_004a3418(uint8_t* arg0) {
uint8_t* p = (uint8_t*)(*(uint32_t*)(arg0 + 0x1090));
return p + 0x74;
}
#endif

// Autonomous reconstruction [MATCHING] 0x004A665C (FUN_004a665c)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004A665C
extern "C" uint32_t Auto_004a665c(const void* arg0) __asm__("Auto_004a665c");
extern "C" uint32_t Auto_004a665c(const void* arg0) {
return (((uint32_t)((const uint8_t*)arg0)[4]) << 28) >> 30;
}
#endif

// Autonomous reconstruction [MATCHING] 0x00146BC8 (FUN_00146bc8)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00146BC8
extern "C" int32_t Auto_00146bc8(void* arg0) __asm__("Auto_00146bc8");
extern "C" int32_t Auto_00146bc8(void* arg0) {
if (arg0 == 0) {
    return -1;
}
return *(int32_t*)((uint8_t*)arg0 + 8);
}
#endif

// Autonomous reconstruction [MATCHING] 0x00146BD8 (FUN_00146bd8)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00146BD8
extern "C" int32_t Auto_00146bd8(void* arg0) __asm__("Auto_00146bd8");
extern "C" int32_t Auto_00146bd8(void* arg0) {
if (arg0 == 0) {
    return -1;
}
return *(int32_t*)arg0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x00146C00 (FUN_00146c00)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00146C00
extern "C" int32_t Auto_00146c00(void* arg0) __asm__("Auto_00146c00");
extern "C" int32_t Auto_00146c00(void* arg0) {
if (arg0 == 0) {
    return -1;
}
return *(int32_t*)((uint8_t*)arg0 + 0xC);
}
#endif

// Autonomous reconstruction [MATCHING] 0x00146C10 (FUN_00146c10)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00146C10
extern "C" int32_t Auto_00146c10(void* arg0) __asm__("Auto_00146c10");
extern "C" int32_t Auto_00146c10(void* arg0) {
if (arg0 == 0) {
    return -1;
}
return *(int32_t*)((uint8_t*)arg0 + 0x14);
}
#endif

// Autonomous reconstruction [MATCHING] 0x00146C20 (FUN_00146c20)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00146C20
extern "C" int32_t Auto_00146c20(void* arg0) __asm__("Auto_00146c20");
extern "C" int32_t Auto_00146c20(void* arg0) {
if (arg0 == 0) {
    return -1;
}
return *(int32_t*)((uint8_t*)arg0 + 4);
}
#endif

// Autonomous reconstruction [MATCHING] 0x00108F08 (FUN_00108f08)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00108F08
extern "C" void* Auto_00108f08() __asm__("Auto_00108f08");
extern "C" void* Auto_00108f08() {
return (void*)((uint8_t*)__builtin_thread_pointer() + 0x5c);
}
#endif

// Autonomous reconstruction [MATCHING] 0x0040B2CC (FUN_0040b2cc)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0040B2CC
extern "C" uint32_t Auto_0040b2cc(uint32_t arg0) __asm__("Auto_0040b2cc");
extern "C" uint32_t Auto_0040b2cc(uint32_t arg0) {
uint32_t x = arg0 >> 2;
return x + (x << 1);
}
#endif

// Autonomous reconstruction [MATCHING] 0x0051C594 (FUN_0051c594)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0051C594
extern "C" uint32_t Auto_0051c594() __asm__("Auto_0051c594");
extern "C" uint32_t Auto_0051c594() {
return 0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x0051C59C (FUN_0051c59c)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0051C59C
extern "C" uint32_t Auto_0051c59c() __asm__("Auto_0051c59c");
extern "C" uint32_t Auto_0051c59c() {
return 0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x0043AFB8 (FUN_0043afb8)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0043AFB8
extern "C" uint32_t Auto_0043afb8() __asm__("Auto_0043afb8");
extern "C" uint32_t Auto_0043afb8() {
return 0x1fc;
}
#endif

// Autonomous reconstruction [MATCHING] 0x0049BE98 (FUN_0049be98)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0049BE98
extern "C" uint32_t Auto_0049be98(uint8_t* arg0) __asm__("Auto_0049be98");
extern "C" uint32_t Auto_0049be98(uint8_t* arg0) {
return *reinterpret_cast<const uint32_t*>(arg0 + 0x30);
}
#endif

// Autonomous reconstruction [MATCHING] 0x0049B7C0 (FUN_0049b7c0)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0049B7C0
extern "C" uint8_t Auto_0049b7c0(uint8_t* arg0) __asm__("Auto_0049b7c0");
extern "C" uint8_t Auto_0049b7c0(uint8_t* arg0) {
uint8_t* p = *(uint8_t**)(arg0 + 0x10);
if (p != 0) return *p;
return 0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x0049B834 (FUN_0049b834)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0049B834
extern "C" uint32_t Auto_0049b834(uint8_t* arg0) __asm__("Auto_0049b834");
extern "C" uint32_t Auto_0049b834(uint8_t* arg0) {
uint8_t* p = *(uint8_t**)(arg0 + 0x10);
if (p != 0) return *(uint32_t*)(p + 0xC);
return 0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x0048C118 (FUN_0048c118)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0048C118
extern "C" uint32_t Auto_0048c118(uint8_t* arg0) __asm__("Auto_0048c118");
extern "C" uint32_t Auto_0048c118(uint8_t* arg0) {
return *reinterpret_cast<const uint16_t*>(arg0 + 0x44);
}
#endif

// Autonomous reconstruction [MATCHING] 0x0048BC1C (FUN_0048bc1c)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0048BC1C
extern "C" uint32_t Auto_0048bc1c(uint8_t* arg0) __asm__("Auto_0048bc1c");
extern "C" uint32_t Auto_0048bc1c(uint8_t* arg0) {
return *(uint32_t*)(arg0 + 4) - 1;
}
#endif

// Autonomous reconstruction [MATCHING] 0x0048CE5C (FUN_0048ce5c)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0048CE5C
extern "C" uint32_t Auto_0048ce5c(uint8_t* arg0, uint32_t arg1) __asm__("Auto_0048ce5c");
extern "C" uint32_t Auto_0048ce5c(uint8_t* arg0, uint32_t arg1) {
return *reinterpret_cast<const uint8_t*>(arg0 + arg1 + 0x50);
}
#endif

// Autonomous reconstruction [MATCHING] 0x0048D0F8 (FUN_0048d0f8)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0048D0F8
extern "C" uint32_t Auto_0048d0f8(uint8_t* arg0, uint32_t arg1) __asm__("Auto_0048d0f8");
extern "C" uint32_t Auto_0048d0f8(uint8_t* arg0, uint32_t arg1) {
return *reinterpret_cast<const uint8_t*>(arg0 + arg1 + 0x64);
}
#endif

// Autonomous reconstruction [MATCHING] 0x0048D13C (FUN_0048d13c)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0048D13C
extern "C" uint32_t Auto_0048d13c(uint8_t* arg0, uint32_t arg1) __asm__("Auto_0048d13c");
extern "C" uint32_t Auto_0048d13c(uint8_t* arg0, uint32_t arg1) {
return *reinterpret_cast<const uint8_t*>(arg0 + arg1 + 0x6a);
}
#endif

// Autonomous reconstruction [MATCHING] 0x0048D55C (FUN_0048d55c)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0048D55C
extern "C" uint32_t Auto_0048d55c(uint8_t* arg0) __asm__("Auto_0048d55c");
extern "C" uint32_t Auto_0048d55c(uint8_t* arg0) {
uint32_t value = *reinterpret_cast<const uint32_t*>(arg0 + 8);
return value >> 1;
}
#endif

// Autonomous reconstruction [MATCHING] 0x004848A4 (FUN_004848a4)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004848A4
extern "C" uint8_t Auto_004848a4(void* arg0) __asm__("Auto_004848a4");
extern "C" uint8_t Auto_004848a4(void* arg0) {
uint8_t* p = *(uint8_t**)((uint8_t*)arg0 + 4);
if (p == 0) {
    return 0;
}
return *(p + 5);
}
#endif

// Autonomous reconstruction [MATCHING] 0x004853AC (FUN_004853ac)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004853AC
extern "C" uint16_t Auto_004853ac(void* arg0) __asm__("Auto_004853ac");
extern "C" uint16_t Auto_004853ac(void* arg0) {
uint8_t* p = *(uint8_t**)((uint8_t*)arg0 + 0xC);
if (p == 0) {
    return 0;
}
return *(uint16_t*)(p + 0xC);
}
#endif

// Autonomous reconstruction [MATCHING] 0x004796C0 (FUN_004796c0)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004796C0
extern "C" uint32_t Auto_004796c0(void* arg0) __asm__("Auto_004796c0");
extern "C" uint32_t Auto_004796c0(void* arg0) {
uint32_t v = *(uint32_t *)((uint8_t *)arg0 + 8);
return ((v & 0x000000FFu) << 24) | ((v & 0x0000FF00u) << 8) | ((v & 0x00FF0000u) >> 8) | ((v & 0xFF000000u) >> 24);
}
#endif

// Autonomous reconstruction [MATCHING] 0x005180A4 (FUN_005180a4)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x005180A4
extern "C" int32_t Auto_005180a4() __asm__("Auto_005180a4");
extern "C" int32_t Auto_005180a4() {
return -1;
}
#endif

// Autonomous reconstruction [MATCHING] 0x005180AC (FUN_005180ac)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x005180AC
extern "C" int32_t Auto_005180ac() __asm__("Auto_005180ac");
extern "C" int32_t Auto_005180ac() {
return -1;
}
#endif

// Autonomous reconstruction [MATCHING] 0x005230DC (FUN_005230dc)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x005230DC
extern "C" int32_t Auto_005230dc(int32_t arg0) __asm__("Auto_005230dc");
extern "C" int32_t Auto_005230dc(int32_t arg0) {
return arg0 * 28;
}
#endif

// Autonomous reconstruction [MATCHING] 0x0030043C (FUN_0030043c)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0030043C
extern "C" uint32_t Auto_0030043c() __asm__("Auto_0030043c");
extern "C" uint32_t Auto_0030043c() {
return 0xFFFFFFFFu;
}
#endif

// Autonomous reconstruction [MATCHING] 0x0051809C (FUN_0051809c)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0051809C
extern "C" uint32_t Auto_0051809c() __asm__("Auto_0051809c");
extern "C" uint32_t Auto_0051809c() {
return 0xFFFFFFFFu;
}
#endif

// Autonomous reconstruction [MATCHING] 0x00258580 (FUN_00258580)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00258580
extern "C" uint32_t Auto_00258580(uint32_t arg0, uint32_t arg1, const uint32_t* arg2) __asm__("Auto_00258580");
extern "C" uint32_t Auto_00258580(uint32_t arg0, uint32_t arg1, const uint32_t* arg2) {
return (*arg2) & 0x3FC00u;
}
#endif

// Autonomous reconstruction [MATCHING] 0x00300434 (FUN_00300434)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00300434
extern "C" uint32_t Auto_00300434() __asm__("Auto_00300434");
extern "C" uint32_t Auto_00300434() {
return 0xFFFFFFFFu;
}
#endif

// Autonomous reconstruction [MATCHING] 0x00355084 (FUN_00355084)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00355084
extern "C" void Auto_00355084(uint8_t* arg0, uint8_t arg1, uint8_t arg2) __asm__("Auto_00355084");
extern "C" void Auto_00355084(uint8_t* arg0, uint8_t arg1, uint8_t arg2) {
*(arg0 + 0x23) = arg1;
*(arg0 + 0x2a) = arg2;
}
#endif

// Autonomous reconstruction [MATCHING] 0x00383324 (FUN_00383324)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00383324
extern "C" void Auto_00383324(uint8_t* arg0, uint32_t arg1, uint8_t arg2) __asm__("Auto_00383324");
extern "C" void Auto_00383324(uint8_t* arg0, uint32_t arg1, uint8_t arg2) {
*(uint32_t*)(arg0 + 0x14) = arg1;
*(arg0 + 0x18) = arg2;
}
#endif

// Autonomous reconstruction [MATCHING] 0x00463914 (FUN_00463914)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00463914
extern "C" uint32_t Auto_00463914(uint8_t* arg0) __asm__("Auto_00463914");
extern "C" uint32_t Auto_00463914(uint8_t* arg0) {
return *reinterpret_cast<const uint8_t*>(arg0 + 0x12f8);
}
#endif

// Autonomous reconstruction [MATCHING] 0x00463958 (FUN_00463958)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00463958
extern "C" void Auto_00463958(uint8_t* arg0, uint32_t arg1) __asm__("Auto_00463958");
extern "C" void Auto_00463958(uint8_t* arg0, uint32_t arg1) {
*reinterpret_cast<uint8_t*>(arg0 + 0x12f8) = static_cast<uint8_t>(arg1);
}
#endif

// Autonomous reconstruction [MATCHING] 0x00484314 (FUN_00484314)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00484314
extern "C" uint32_t Auto_00484314(uint8_t* arg0) __asm__("Auto_00484314");
extern "C" uint32_t Auto_00484314(uint8_t* arg0) {
const uint32_t word = *reinterpret_cast<const uint32_t*>(arg0 + 0x0);
    return word & 0x3fu;
}
#endif

// Autonomous reconstruction [MATCHING] 0x00484894 (FUN_00484894)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00484894
extern "C" uint32_t Auto_00484894(uint8_t* arg0) __asm__("Auto_00484894");
extern "C" uint32_t Auto_00484894(uint8_t* arg0) {
uint32_t value = *(uint32_t*)(arg0 + 4);
if (value != 0) {
    return *(uint32_t*)(value + 8);
}
return 0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x00485284 (FUN_00485284)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00485284
extern "C" uint16_t Auto_00485284(uint8_t* arg0) __asm__("Auto_00485284");
extern "C" uint16_t Auto_00485284(uint8_t* arg0) {
uint32_t value = *(uint32_t*)(arg0 + 8);
if (value != 0) {
    return *(uint16_t*)(value + 0xa);
}
return 0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x00486224 (FUN_00486224)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00486224
extern "C" uint32_t Auto_00486224(uint8_t* arg0, int32_t arg1) __asm__("Auto_00486224");
extern "C" uint32_t Auto_00486224(uint8_t* arg0, int32_t arg1) {
return *(uint32_t*)(arg0 + (arg1 << 4) + 8);
}
#endif

// Autonomous reconstruction [MATCHING] 0x00487758 (FUN_00487758)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00487758
extern "C" uint32_t Auto_00487758(int32_t arg0) __asm__("Auto_00487758");
extern "C" uint32_t Auto_00487758(int32_t arg0) {
uint8_t* p = (uint8_t*)*(uint32_t*)((uint8_t*)arg0 + 8);
if (p != 0) return *(uint32_t*)p;
return 0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x00518094 (FUN_00518094)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00518094
extern "C" uint32_t Auto_00518094() __asm__("Auto_00518094");
extern "C" uint32_t Auto_00518094() {
return 0xFFFFFFFFu;
}
#endif

// Autonomous reconstruction [MATCHING] 0x00108F1C (FUN_00108f1c)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00108F1C
extern "C" uint32_t Auto_00108f1c(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("Auto_00108f1c");
extern "C" uint32_t Auto_00108f1c(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uintptr_t r0 = (uintptr_t)arg0;
uintptr_t r1 = (uintptr_t)arg1;
uintptr_t r2 = (uintptr_t)arg2;
uintptr_t r3 = (uintptr_t)arg3;
return (uint32_t)r0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x001D1D04 (FUN_001d1d04)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x001D1D04
extern "C" uint32_t Auto_001d1d04(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("Auto_001d1d04");
extern "C" uint32_t Auto_001d1d04(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uintptr_t r0 = (uintptr_t)arg0;
uintptr_t r1 = (uintptr_t)arg1;
uintptr_t r2 = (uintptr_t)arg2;
uintptr_t r3 = (uintptr_t)arg3;
return (uint32_t)r0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x001E3C44 (FUN_001e3c44)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x001E3C44
extern "C" uint32_t Auto_001e3c44(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("Auto_001e3c44");
extern "C" uint32_t Auto_001e3c44(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uintptr_t r0 = (uintptr_t)arg0;
uintptr_t r1 = (uintptr_t)arg1;
uintptr_t r2 = (uintptr_t)arg2;
uintptr_t r3 = (uintptr_t)arg3;
return (uint32_t)r0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x001EED14 (FUN_001eed14)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x001EED14
extern "C" uint32_t Auto_001eed14(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("Auto_001eed14");
extern "C" uint32_t Auto_001eed14(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uintptr_t r0 = (uintptr_t)arg0;
uintptr_t r1 = (uintptr_t)arg1;
uintptr_t r2 = (uintptr_t)arg2;
uintptr_t r3 = (uintptr_t)arg3;
return (uint32_t)r0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x001EED3C (FUN_001eed3c)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x001EED3C
extern "C" uint32_t Auto_001eed3c(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("Auto_001eed3c");
extern "C" uint32_t Auto_001eed3c(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uintptr_t r0 = (uintptr_t)arg0;
uintptr_t r1 = (uintptr_t)arg1;
uintptr_t r2 = (uintptr_t)arg2;
uintptr_t r3 = (uintptr_t)arg3;
return (uint32_t)r0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x001FCC90 (FUN_001fcc90)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x001FCC90
extern "C" uint32_t Auto_001fcc90(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("Auto_001fcc90");
extern "C" uint32_t Auto_001fcc90(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uintptr_t r0 = (uintptr_t)arg0;
uintptr_t r1 = (uintptr_t)arg1;
uintptr_t r2 = (uintptr_t)arg2;
uintptr_t r3 = (uintptr_t)arg3;
return (uint32_t)r0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x00210D8C (FUN_00210d8c)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00210D8C
extern "C" uint32_t Auto_00210d8c(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("Auto_00210d8c");
extern "C" uint32_t Auto_00210d8c(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uintptr_t r0 = (uintptr_t)arg0;
uintptr_t r1 = (uintptr_t)arg1;
uintptr_t r2 = (uintptr_t)arg2;
uintptr_t r3 = (uintptr_t)arg3;
return (uint32_t)r0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x002172E0 (FUN_002172e0)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002172E0
extern "C" uint32_t Auto_002172e0(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("Auto_002172e0");
extern "C" uint32_t Auto_002172e0(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uintptr_t r0 = (uintptr_t)arg0;
uintptr_t r1 = (uintptr_t)arg1;
uintptr_t r2 = (uintptr_t)arg2;
uintptr_t r3 = (uintptr_t)arg3;
return (uint32_t)r0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x0021F65C (FUN_0021f65c)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0021F65C
extern "C" uint32_t Auto_0021f65c(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("Auto_0021f65c");
extern "C" uint32_t Auto_0021f65c(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uintptr_t r0 = (uintptr_t)arg0;
uintptr_t r1 = (uintptr_t)arg1;
uintptr_t r2 = (uintptr_t)arg2;
uintptr_t r3 = (uintptr_t)arg3;
return (uint32_t)r0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x00220480 (FUN_00220480)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00220480
extern "C" uint32_t Auto_00220480(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("Auto_00220480");
extern "C" uint32_t Auto_00220480(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uintptr_t r0 = (uintptr_t)arg0;
uintptr_t r1 = (uintptr_t)arg1;
uintptr_t r2 = (uintptr_t)arg2;
uintptr_t r3 = (uintptr_t)arg3;
return (uint32_t)r0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x002E76B8 (FUN_002e76b8)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002E76B8
extern "C" uint32_t Auto_002e76b8(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("Auto_002e76b8");
extern "C" uint32_t Auto_002e76b8(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uintptr_t r0 = (uintptr_t)arg0;
uintptr_t r1 = (uintptr_t)arg1;
uintptr_t r2 = (uintptr_t)arg2;
uintptr_t r3 = (uintptr_t)arg3;
return (uint32_t)r0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x003007B4 (FUN_003007b4)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x003007B4
extern "C" uint32_t Auto_003007b4(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("Auto_003007b4");
extern "C" uint32_t Auto_003007b4(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uintptr_t r0 = (uintptr_t)arg0;
uintptr_t r1 = (uintptr_t)arg1;
uintptr_t r2 = (uintptr_t)arg2;
uintptr_t r3 = (uintptr_t)arg3;
return (uint32_t)r0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x0030299C (__aeabi_atexit)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0030299C
extern "C" uint32_t Auto_0030299c(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("__aeabi_atexit");
extern "C" uint32_t Auto_0030299c(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uintptr_t r0 = (uintptr_t)arg0;
uintptr_t r1 = (uintptr_t)arg1;
uintptr_t r2 = (uintptr_t)arg2;
uintptr_t r3 = (uintptr_t)arg3;
return (uint32_t)r0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x0031F638 (FUN_0031f638)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0031F638
extern "C" uint32_t Auto_0031f638(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("Auto_0031f638");
extern "C" uint32_t Auto_0031f638(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uintptr_t r0 = (uintptr_t)arg0;
uintptr_t r1 = (uintptr_t)arg1;
uintptr_t r2 = (uintptr_t)arg2;
uintptr_t r3 = (uintptr_t)arg3;
return (uint32_t)r0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x0031F63C (FUN_0031f63c)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0031F63C
extern "C" uint32_t Auto_0031f63c(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("Auto_0031f63c");
extern "C" uint32_t Auto_0031f63c(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uintptr_t r0 = (uintptr_t)arg0;
uintptr_t r1 = (uintptr_t)arg1;
uintptr_t r2 = (uintptr_t)arg2;
uintptr_t r3 = (uintptr_t)arg3;
return (uint32_t)r0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x0031F640 (FUN_0031f640)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0031F640
extern "C" uint32_t Auto_0031f640(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("Auto_0031f640");
extern "C" uint32_t Auto_0031f640(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uintptr_t r0 = (uintptr_t)arg0;
uintptr_t r1 = (uintptr_t)arg1;
uintptr_t r2 = (uintptr_t)arg2;
uintptr_t r3 = (uintptr_t)arg3;
return (uint32_t)r0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x0031F644 (FUN_0031f644)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0031F644
extern "C" uint32_t Auto_0031f644(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("Auto_0031f644");
extern "C" uint32_t Auto_0031f644(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uintptr_t r0 = (uintptr_t)arg0;
uintptr_t r1 = (uintptr_t)arg1;
uintptr_t r2 = (uintptr_t)arg2;
uintptr_t r3 = (uintptr_t)arg3;
return (uint32_t)r0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x00341B8C (FUN_00341b8c)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00341B8C
extern "C" uint32_t Auto_00341b8c(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("Auto_00341b8c");
extern "C" uint32_t Auto_00341b8c(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uintptr_t r0 = (uintptr_t)arg0;
uintptr_t r1 = (uintptr_t)arg1;
uintptr_t r2 = (uintptr_t)arg2;
uintptr_t r3 = (uintptr_t)arg3;
return (uint32_t)r0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x0035A1B4 (FUN_0035a1b4)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0035A1B4
extern "C" uint32_t Auto_0035a1b4(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("Auto_0035a1b4");
extern "C" uint32_t Auto_0035a1b4(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uintptr_t r0 = (uintptr_t)arg0;
uintptr_t r1 = (uintptr_t)arg1;
uintptr_t r2 = (uintptr_t)arg2;
uintptr_t r3 = (uintptr_t)arg3;
return (uint32_t)r0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x00361CCC (FUN_00361ccc)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00361CCC
extern "C" uint32_t Auto_00361ccc(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("Auto_00361ccc");
extern "C" uint32_t Auto_00361ccc(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uintptr_t r0 = (uintptr_t)arg0;
uintptr_t r1 = (uintptr_t)arg1;
uintptr_t r2 = (uintptr_t)arg2;
uintptr_t r3 = (uintptr_t)arg3;
return (uint32_t)r0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x003E3E04 (FUN_003e3e04)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x003E3E04
extern "C" uint32_t Auto_003e3e04(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("Auto_003e3e04");
extern "C" uint32_t Auto_003e3e04(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uintptr_t r0 = (uintptr_t)arg0;
uintptr_t r1 = (uintptr_t)arg1;
uintptr_t r2 = (uintptr_t)arg2;
uintptr_t r3 = (uintptr_t)arg3;
return (uint32_t)r0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x005896D8 (FUN_005896d8)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x005896D8
extern "C" uint32_t Auto_005896d8(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("Auto_005896d8");
extern "C" uint32_t Auto_005896d8(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uintptr_t r0 = (uintptr_t)arg0;
uintptr_t r1 = (uintptr_t)arg1;
uintptr_t r2 = (uintptr_t)arg2;
uintptr_t r3 = (uintptr_t)arg3;
return (uint32_t)r0;
}
#endif

// Autonomous reconstruction [MATCHING] 0x004A7BF8 (FUN_004a7bf8)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004A7BF8
extern "C" uint32_t Auto_004a7bf8(const void* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3) __asm__("Auto_004a7bf8");
extern "C" uint32_t Auto_004a7bf8(const void* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3) {
const uint8_t *base = (const uint8_t *)arg0;
uint32_t value = *(const uint32_t *)(base + 0x128);
*arg1 = value;
value = *(const uint32_t *)(base + 0x12C);
*arg2 = value;
value = *(const uint32_t *)(base + 0x130);
*arg3 = value;
return value;
}
#endif

// Autonomous reconstruction [MATCHING] 0x0017D834 (FUN_0017d834)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0017D834
extern "C" void Auto_0017d834(void* arg0, uint32_t arg1) __asm__("Auto_0017d834");
extern "C" void Auto_0017d834(void* arg0, uint32_t arg1) {
uint32_t v = arg1;
v = ((v & 0x000000FFu) << 24) | ((v & 0x0000FF00u) << 8) | ((v & 0x00FF0000u) >> 8) | ((v & 0xFF000000u) >> 24);
*(uint32_t*)((uint8_t*)arg0 + 8) = v;
}
#endif

// Autonomous reconstruction [MATCHING] 0x0017D840 (FUN_0017d840)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0017D840
extern "C" void Auto_0017d840(void* arg0, uint32_t arg1) __asm__("Auto_0017d840");
extern "C" void Auto_0017d840(void* arg0, uint32_t arg1) {
uint16_t v = (uint16_t)arg1;
*(uint16_t*)((uint8_t*)arg0 + 6) = (uint16_t)(((uint16_t)(v & 0x00FFu) << 8) | ((uint16_t)(v & 0xFF00u) >> 8));
}
#endif
