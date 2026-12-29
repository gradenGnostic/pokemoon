// Independently reconstructed simple named accessors for Pokemon Moon (EU v1.0).
// Implementations were written from the retail ARM disassembly and symbol
// metadata; each function is promoted only after exact byte verification
// against extracted/exefs/code.bin under the project compiler flags.
#include <stdint.h>

// App::Tool::TalkWindow::SetWindowType (0x002CAF1C, field_setter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x002CAF1C
extern "C" void Accessor_002caf1c(uint8_t* self, uint32_t value) __asm__("_ZN3App4Tool10TalkWindow13SetWindowTypeENS0_14TalkWindowTypeE");
extern "C" void Accessor_002caf1c(uint8_t* self, uint32_t value) {
    *reinterpret_cast<uint8_t*>(self + 0xb0) = static_cast<uint8_t>(value);
}
#endif

// app::util::G2DUtil::GetWordSet (0x0030F4D0, field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0030F4D0
extern "C" uint32_t Accessor_0030f4d0(uint8_t* self) __asm__("_ZN3app4util7G2DUtil10GetWordSetEv");
extern "C" uint32_t Accessor_0030f4d0(uint8_t* self) {
    return *reinterpret_cast<const uint32_t*>(self + 0x28);
}
#endif

// app::util::G2DUtil::GetMsgWin (0x00311820, field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00311820
extern "C" uint32_t Accessor_00311820(uint8_t* self) __asm__("_ZN3app4util7G2DUtil9GetMsgWinEv");
extern "C" uint32_t Accessor_00311820(uint8_t* self) {
    return *reinterpret_cast<const uint32_t*>(self + 0x34);
}
#endif

// Savedata::JoinFestaDataSave::GetFacilitiesLotterySeed (0x0043EBAC, field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0043EBAC
extern "C" uint32_t Accessor_0043ebac(uint8_t* self) __asm__("_ZN8Savedata17JoinFestaDataSave24GetFacilitiesLotterySeedEv");
extern "C" uint32_t Accessor_0043ebac(uint8_t* self) {
    return *reinterpret_cast<const uint32_t*>(self + 0x20);
}
#endif

// app::tool::ScrollPaneManager::GetScrollValue (0x0048E354, field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0048E354
extern "C" int32_t Accessor_0048e354(uint8_t* self) __asm__("_ZNK3app4tool17ScrollPaneManager14GetScrollValueEv");
extern "C" int32_t Accessor_0048e354(uint8_t* self) {
    return *reinterpret_cast<const int16_t*>(self + 0xe0);
}
#endif

// gfl2::renderingengine::renderer::util::MakeBlurImagePath::GetDepthWrittenTexture (0x004967C4, field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004967C4
extern "C" uint32_t Accessor_004967c4(uint8_t* self) __asm__("_ZNK4gfl215renderingengine8renderer4util17MakeBlurImagePath22GetDepthWrittenTextureEv");
extern "C" uint32_t Accessor_004967c4(uint8_t* self) {
    return *reinterpret_cast<const uint32_t*>(self + 0x160);
}
#endif

// Field::FieldScript::FieldScriptSystem::IsTerrainBlockControlSet (0x0049CF88, field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0049CF88
extern "C" uint32_t Accessor_0049cf88(uint8_t* self) __asm__("_ZNK5Field11FieldScript17FieldScriptSystem24IsTerrainBlockControlSetEv");
extern "C" uint32_t Accessor_0049cf88(uint8_t* self) {
    return *reinterpret_cast<const uint32_t*>(self + 0xa0);
}
#endif

// poke_3d::model::BaseModel::GetRotationQuat (0x004A5674, nested_field_address)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004A5674
extern "C" uint8_t* Accessor_004a5674(uint8_t* self) __asm__("_ZNK7poke_3d5model9BaseModel15GetRotationQuatEv");
extern "C" uint8_t* Accessor_004a5674(uint8_t* self) {
    return *reinterpret_cast<uint8_t* const*>(self + 0x4) + 0x38;
}
#endif

// poke_3d::model::BaseModel::GetScale (0x004A5CF4, nested_field_address)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004A5CF4
extern "C" uint8_t* Accessor_004a5cf4(uint8_t* self) __asm__("_ZNK7poke_3d5model9BaseModel8GetScaleEv");
extern "C" uint8_t* Accessor_004a5cf4(uint8_t* self) {
    return *reinterpret_cast<uint8_t* const*>(self + 0x4) + 0x2c;
}
#endif

// trainer::TrainerTypeData::GetEyeSE (0x004A6620, field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004A6620
extern "C" uint32_t Accessor_004a6620(uint8_t* self) __asm__("_ZNK7trainer15TrainerTypeData8GetEyeSEEv");
extern "C" uint32_t Accessor_004a6620(uint8_t* self) {
    return *reinterpret_cast<const uint32_t*>(self + 0x14);
}
#endif

// PokeTool::RemaindSkill::GetListMax (0x004A6AF8, field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004A6AF8
extern "C" uint32_t Accessor_004a6af8(uint8_t* self) __asm__("_ZNK8PokeTool12RemaindSkill10GetListMaxEv");
extern "C" uint32_t Accessor_004a6af8(uint8_t* self) {
    return *reinterpret_cast<const uint32_t*>(self + 0x4);
}
#endif

// Savedata::Misc::GetBP (0x004A7CD8, field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004A7CD8
extern "C" uint32_t Accessor_004a7cd8(uint8_t* self) __asm__("_ZNK8Savedata4Misc5GetBPEv");
extern "C" uint32_t Accessor_004a7cd8(uint8_t* self) {
    return *reinterpret_cast<const uint32_t*>(self + 0x120);
}
#endif

// Savedata::Misc::GetGold (0x004A7D14, field_getter)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x004A7D14
extern "C" uint32_t Accessor_004a7d14(uint8_t* self) __asm__("_ZNK8Savedata4Misc7GetGoldEv");
extern "C" uint32_t Accessor_004a7d14(uint8_t* self) {
    return *reinterpret_cast<const uint32_t*>(self + 0x8);
}
#endif
