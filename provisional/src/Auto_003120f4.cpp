// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* sub_4995F4(void* a, void* b);
extern void* sub_105500(uint32_t size, uint32_t tag);
extern void* sub_49A14C(void* a, void* b, void* c, void* d);
extern void* sub_305774(void* a, void* b, void* c, void* d, void* e, uint32_t f);
extern void sub_305698(void* obj, float value);
extern void sub_305680(void* obj);
extern void sub_311ECC(void* self, uint32_t flag);
extern const float g_f_00312224;
extern const float g_f_00312228;
extern "C" void* Auto_003120f4(void* arg0, const void* arg1) __asm__("_ZN3app4util9ScrollBarC1EPKNS1_11SETUP_PARAME");
extern "C" void* Auto_003120f4(void* arg0, const void* arg1) {
uint8_t* self = (uint8_t*)arg0;
const uint8_t* cfg = (const uint8_t*)arg1;
void* obj = 0;
void* p_c = 0;
__builtin_memcpy(&p_c, cfg + 0x0C, sizeof(p_c));
if (p_c != 0) {
    void* p_14 = 0;
    uint32_t v_00 = 0;
    __builtin_memcpy(&p_14, cfg + 0x14, sizeof(p_14));
    __builtin_memcpy(&v_00, cfg + 0x00, sizeof(v_00));
    void* sbv = sub_4995F4(p_c, p_14);
    void* allocated = sub_105500(0x34u, v_00);
    if (allocated != 0) {
        void* p_20 = 0;
        void* p_1c = 0;
        void* p_18 = 0;
        __builtin_memcpy(&p_20, cfg + 0x20, sizeof(p_20));
        __builtin_memcpy(&p_1c, cfg + 0x1C, sizeof(p_1c));
        __builtin_memcpy(&p_18, cfg + 0x18, sizeof(p_18));
        void* r6 = sub_49A14C(p_c, sbv, p_20, (void*)(cfg + 0x10));
        void* r7 = sub_49A14C(p_c, sbv, p_1c, (void*)(cfg + 0x10));
        void* r2 = sub_49A14C(p_c, sbv, p_18, (void*)(cfg + 0x10));
        obj = sub_305774(allocated, sbv, r2, r7, r6, (uint32_t)(*(const uint8_t*)(cfg + 4)));
    }
} else {
    uint32_t v_00 = 0;
    __builtin_memcpy(&v_00, cfg + 0x00, sizeof(v_00));
    void* allocated = sub_105500(0x34u, v_00);
    if (allocated != 0) {
        void* p_24 = 0;
        void* p_28 = 0;
        void* p_2c = 0;
        void* p_30 = 0;
        __builtin_memcpy(&p_24, cfg + 0x24, sizeof(p_24));
        __builtin_memcpy(&p_28, cfg + 0x28, sizeof(p_28));
        __builtin_memcpy(&p_2c, cfg + 0x2C, sizeof(p_2c));
        __builtin_memcpy(&p_30, cfg + 0x30, sizeof(p_30));
        obj = sub_305774(allocated, p_24, p_28, p_2c, p_30, (uint32_t)(*(const uint8_t*)(cfg + 4)));
    }
}
__builtin_memcpy(self + 0x00, &obj, sizeof(obj));
uint32_t count = 0;
__builtin_memcpy(&count, cfg + 0x08, sizeof(count));
float fv = (float)count;
__builtin_memcpy(self + 0x08, &fv, sizeof(fv));
void* obj2 = 0;
__builtin_memcpy(&obj2, self + 0x00, sizeof(obj2));
if (count != 0) {
    fv = fv + g_f_00312224;
}
sub_305698(obj2, fv);
float c2 = g_f_00312228;
__builtin_memcpy(self + 0x20, &c2, sizeof(c2));
*(uint8_t*)(self + 0x1D) = (uint8_t)1;
void* obj3 = 0;
__builtin_memcpy(&obj3, self + 0x00, sizeof(obj3));
sub_305680(obj3);
sub_311ECC(arg0, 1u);
return arg0;
}
