// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void func_00107d1c(void);
void func_00107e14(void);
void func_00107a18(void);
int32_t func_0027c600(uint32_t a0, uint32_t *a1, uint32_t *a2, uint32_t *a3, uint32_t *a4);
int32_t func_00105d94(void);
int32_t func_0027c460(uint32_t a0, void *a1);
void func_001082c4(void *a0, uint32_t a1);
void func_00278930(void);
void func_0027c1fc(uint32_t a0);
void func_002494c4(void);
void func_00250a08(void);
int32_t func_0010849c(void);
void func_001084ac(void);
void func_0027a774(uint32_t a0);
void func_0027d550(void);
int32_t func_0027c558(uint32_t a0, int32_t a1, uint32_t a2);
void func_0027a608(void);
extern uint8_t *g_0027a9a8;
extern void *g_0027a9ac;
extern "C" uint32_t Auto_0027a850(uint32_t arg0, int32_t arg1, uint32_t arg2) __asm__("Auto_0027a850");
extern "C" uint32_t Auto_0027a850(uint32_t arg0, int32_t arg1, uint32_t arg2) {
uint32_t local4;
uint32_t local8;
uint32_t localC;
uint32_t local10;
uint8_t localFlag;
uint8_t *pGlobal;
uint32_t r4val;
int32_t res;

func_00107d1c();
res = func_0027c600((uint32_t)0xFFFFFFFFu, &local8, &localC, &local4, &local10);
if (res < 0) {
    func_00107a18();
}
func_00107e14();
r4val = local4;
pGlobal = g_0027a9a8;
if (func_00105d94() != 0) {
    for (;;) {
        func_00107d1c();
        res = func_0027c460(r4val, &localFlag);
        if (res < 0) {
            func_00107a18();
        }
        func_00107e14();
        if (localFlag == 0) {
            func_001082c4(g_0027a9ac, 0);
            continue;
        }
        pGlobal[1] = (uint8_t)1;
        func_00278930();
        func_0027c1fc(r4val);
        func_002494c4();
        func_00250a08();
        break;
    }
}
if (func_0010849c() != 0) {
    func_001084ac();
    pGlobal[4] = (uint8_t)1;
}
func_0027a774(0);
func_0027d550();
func_00107d1c();
res = func_0027c558(arg0, arg1, arg2);
if (res < 0) {
    func_00107a18();
}
func_00107e14();
func_0027a608();
return (uint32_t)res;
}
