// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t g_state_003a9458_flag;
extern void *g_state_003a9458_obj;
extern void *const g_lock_ptr_003a945c;
extern uintptr_t const g_value_003a9460;
extern void *const g_lock_ptr_003a9464;
extern void *g_target_003a9468;
void fn_00106398(void *);
void fn_003ad468(int32_t *, int32_t *);
void fn_003abfe4(int32_t *, int32_t *);
void fn_003aaa68(int32_t *, int32_t *);
void fn_003ad068(int32_t *, int32_t *);
void fn_003ad3a4(void);
void fn_003ade14(uintptr_t);
void fn_001076a8(void *);
void fn_00107730(void *);
int32_t fn_00172f10(void);
void fn_0035c3f4(void *);
void fn_003ab000(void *);
void fn_003ab16c(void *);
void *fn_00105500(uint32_t, int32_t *);
void *fn_003ad5c8(void *, int32_t *);
extern "C" void Auto_003a92f8(int32_t* arg0, int32_t* arg1) __asm__("Auto_003a92f8");
extern "C" void Auto_003a92f8(int32_t* arg0, int32_t* arg1) {
if (g_state_003a9458_flag == 0) {
    void *inner_lock = g_lock_ptr_003a945c;
    fn_00106398(inner_lock);
    g_state_003a9458_flag = 1;
    fn_003ad468(arg0, arg1);
    fn_003abfe4(arg0, arg1);
    fn_003aaa68(arg0, arg1);
    fn_003ad068(arg0, arg1);
    fn_003ad3a4();
    fn_003ade14(static_cast<uintptr_t>(0x70000u));
    fn_003ade14(static_cast<uintptr_t>(0xb0000u));
    fn_003ade14(g_value_003a9460);
    void *outer_lock = g_lock_ptr_003a9464;
    fn_001076a8(outer_lock);
    if (g_state_003a9458_flag != 0) {
        int32_t mode = fn_00172f10();
        if (mode == 0) {
            fn_001076a8(inner_lock);
            fn_0035c3f4(g_target_003a9468);
            fn_00107730(inner_lock);
        } else if (mode == 1) {
            fn_001076a8(inner_lock);
            fn_003ab000(g_target_003a9468);
            fn_00107730(inner_lock);
        } else if (mode == 2) {
            fn_001076a8(inner_lock);
            fn_003ab16c(g_target_003a9468);
            fn_00107730(inner_lock);
        }
    }
    fn_00107730(outer_lock);
    void *obj = fn_00105500(static_cast<uint32_t>(0x0cu), arg1);
    if (obj != nullptr) {
        obj = fn_003ad5c8(obj, arg1);
    }
    g_state_003a9458_obj = obj;
}
}
