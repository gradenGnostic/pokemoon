// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t FUN_00354100(const uint16_t *arg0);
extern "C" const uint16_t *FUN_003541a4(const uint16_t *arg0);
extern "C" float FUN_004b5d00(float arg0);
extern "C" int32_t Auto_003bf5d8(float arg0, const uint16_t* arg1, void* arg2, int32_t* arg3) __asm__("Auto_003bf5d8");
extern "C" int32_t Auto_003bf5d8(float arg0, const uint16_t* arg1, void* arg2, int32_t* arg3) {
const uint16_t *cursor = arg1;
int32_t lineCount = 0;
float cur = 0.0f;
float maxWidth = 0.0f;
float zero = 0.0f;
void *font = arg2;
uint8_t *vt = *(uint8_t **)font;
int32_t (*getBase)(void *) = *(int32_t (**)(void *))(vt + 0x0C);
float factor = arg0 / (float)getBase(font);
uint16_t ch = *cursor;
if (ch != 0) {
    for (;;) {
        if (ch == 0x000Au) {
            if (maxWidth < cur) {
                maxWidth = cur;
            }
            lineCount = lineCount + 1;
            cursor = cursor + 1;
            cur = zero;
        } else if (ch == 0x0010u) {
            uint32_t code = FUN_00354100(cursor);
            uint32_t hi = code >> 8;
            uint32_t lo = FUN_00354100(cursor) & 0xFFu;
            if ((hi == 0xBEu) && ((lo == 0u) || (lo == 1u))) {
                if (maxWidth < cur) {
                    maxWidth = cur;
                }
                lineCount = lineCount + 1;
                cur = zero;
            }
            cursor = FUN_003541a4(cursor);
        } else {
            uint8_t *vt2 = *(uint8_t **)font;
            int32_t (*getWidth)(void *, uint32_t) = *(int32_t (**)(void *, uint32_t))(vt2 + 0x3C);
            int32_t w = getWidth(font, (uint32_t)ch);
            cursor = cursor + 1;
            cur = cur + ((float)w * factor);
        }
        ch = *cursor;
        if (ch == 0) {
            break;
        }
    }
}
if (maxWidth < cur) {
    maxWidth = cur;
}
if (arg3 != 0) {
    *arg3 = lineCount + 1;
}
return (int32_t)FUN_004b5d00(maxWidth);
}
