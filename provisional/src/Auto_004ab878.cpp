// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *sub_00232050(void *arg0);
int32_t sub_001E12D4(uint32_t arg0, uint32_t arg1);
void sub_00480784(void *arg0, void *arg1);
void sub_00236D68(uint32_t arg0);
void *sub_00240C90(void *arg0, const void *arg1);
void sub_0054B7C4(void *arg0, void *arg1);
extern const uint32_t DAT_004AB980;
extern "C" void Auto_004ab878(void* arg0, void* arg1) __asm__("Auto_004ab878");
extern "C" void Auto_004ab878(void* arg0, void* arg1) {
uint8_t *base = reinterpret_cast<uint8_t *>(arg0) - 0x68;
void *ctx = sub_00232050(arg0);
uint32_t ctx_field = *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(ctx) + 0x10);
uint32_t check = *reinterpret_cast<uint32_t *>(base + 0x6c);
if (sub_001E12D4(ctx_field, check) == 0) {
    uint32_t lit = DAT_004AB980;
    uint8_t tmp[24];
    void *built = sub_00240C90(tmp, &lit);
    sub_0054B7C4(base, built);
    return;
}
*reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(arg1) + 8) = *reinterpret_cast<uint32_t *>(base + 0x80);
{
    void **vtable = *reinterpret_cast<void ***>(arg1);
    typedef void (*Fn5C)(void *, uint32_t);
    reinterpret_cast<Fn5C>(vtable[0x5C / 4])(arg1, *reinterpret_cast<uint32_t *>(base + 0x7c));
}
uint32_t end = *reinterpret_cast<uint32_t *>(base + 0x134);
uint32_t cur = *reinterpret_cast<uint32_t *>(base + 0x130);
if (cur != end) {
    uint32_t local8 = 0;
    uint32_t localc = 0;
    do {
        local8 = 0;
        localc = 0;
        sub_00480784(reinterpret_cast<void *>(cur + 8), &local8);
        sub_00480784(reinterpret_cast<void *>(cur + 0x10), &localc);
        {
            void **vtable = *reinterpret_cast<void ***>(arg1);
            typedef void (*Fn0C)(void *, void *, uint32_t, uint32_t);
            uint8_t out_tmp[16];
            reinterpret_cast<Fn0C>(vtable[0x0C / 4])(out_tmp, arg1, local8, localc);
        }
        sub_00236D68(local8);
        sub_00236D68(localc);
        cur += 0x18;
        end = *reinterpret_cast<uint32_t *>(base + 0x134);
    } while (cur != end);
}
{
    uint32_t begin = *reinterpret_cast<uint32_t *>(base + 0x140);
    uint32_t finish = *reinterpret_cast<uint32_t *>(base + 0x144);
    if (begin != finish) {
        void **vtable = *reinterpret_cast<void ***>(arg1);
        typedef void (*Fn58)(void *, uint32_t, uint32_t);
        reinterpret_cast<Fn58>(vtable[0x58 / 4])(arg1, begin, finish - begin);
        return;
    }
}
}
