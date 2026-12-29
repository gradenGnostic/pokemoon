// Cross-version semantic reconstructions informed by Solstice (CC0 1.0,
// commit de99112f4282d2c6199644aeb12161c17918e8ad).  Register/ABI details
// were re-checked against the Pokemon Moon EU v1.0 retail disassembly.
#include <stdint.h>

namespace {
constexpr uint32_t kNoMessageLanguage = 0;
}

// app::ui::UIView::IsDrawing (0x0048D444)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0048D444
extern "C" uint32_t G2DUtil_IsDrawing_moon(const uint8_t* self) __asm__("_ZNK3app4util7G2DUtil9IsDrawingEv");
extern "C" uint32_t UIView_IsDrawing_moon(const uint8_t* self) __asm__("_ZNK3app2ui6UIView9IsDrawingEv");
extern "C" uint32_t UIView_IsDrawing_moon(const uint8_t* self) {
    const uint8_t* util = *reinterpret_cast<const uint8_t* const*>(self + 0x60);
    if (util != 0) {
        return G2DUtil_IsDrawing_moon(util);
    }
    return 0;
}
#endif

// print::SetStringForLytTextBox (0x003BFF08)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x003BFF08
extern "C" uint32_t StrBuf_GetPtr_moon(const void* self) __asm__("_ZNK4gfl23str6StrBuf6GetPtrEv");
extern "C" uint32_t print_set_string_textbox_003c0098(uint32_t textbox, uint32_t string_ptr,
                                                        uint32_t tag, uint32_t language)
    __asm__("print_set_string_textbox_003c0098");
extern "C" uint32_t print_SetStringForLytTextBox_moon(uint32_t textbox, const void* strbuf, uint32_t language)
    __asm__("_ZN5print22SetStringForLytTextBoxEPN2nw3lyt7TextBoxEPKN4gfl23str6StrBufEN6System9MSGLANGIDEE");
extern "C" uint32_t print_SetStringForLytTextBox_moon(uint32_t textbox, const void* strbuf, uint32_t language) {
    uint32_t ptr = StrBuf_GetPtr_moon(strbuf);
    return print_set_string_textbox_003c0098(textbox, ptr, 0, language);
}
#endif

// Savedata::ResortSave::SetHotSpaPokemonTime (0x00438FD8)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x00438FD8
extern "C" void ResortSave_SetHotSpaPokemonTime_moon(uint8_t* self, int index, uint8_t hour,
                                                     uint8_t minute, uint8_t)
    __asm__("_ZN8Savedata10ResortSave20SetHotSpaPokemonTimeEihhh");
extern "C" void ResortSave_SetHotSpaPokemonTime_moon(uint8_t* self, int index, uint8_t hour,
                                                     uint8_t minute, uint8_t) {
    uint8_t* base = self + static_cast<uint32_t>(index) * 3;
    base[0x5706] = hour;
    base[0x5705] = minute;
    base[0x5704] = 0;
}
#endif

// pml::wazadata::GetMaxPP (0x0031E5BC)
#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x0031E5BC
extern "C" uint32_t wazadata_GetParam_moon(uint32_t waza_no, uint32_t param_id)
    __asm__("_ZN3pml8wazadata8GetParamE6WazaNoNS0_7ParamIDE");
extern "C" uint8_t GetMaxPP_moon(uint32_t waza_no, uint8_t pp_ups)
    __asm__("_ZN3pml8wazadata8GetMaxPPE6WazaNoh");
extern "C" uint8_t GetMaxPP_moon(uint32_t waza_no, uint8_t pp_ups) {
    uint32_t boost = pp_ups > 3 ? 3 : pp_ups;
    uint32_t base_pp = wazadata_GetParam_moon(waza_no, 5) & 0xff;
    uint32_t extra = (base_pp * static_cast<int16_t>(boost) * 20) / 100u;
    return static_cast<uint8_t>(base_pp + extra);
}
#endif
