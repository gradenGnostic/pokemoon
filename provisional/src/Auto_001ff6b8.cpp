// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_002389c4(void *arg0);
void *fn_00232050(void);
int32_t fn_00242d9c(void *arg0, uint16_t arg1, uint32_t arg2);
int32_t fn_0024310c(void *arg0, const void *arg1);
void fn_00242d80(void *arg0, uint32_t arg1);
void fn_0021f000(void *arg0, int32_t arg1);
void fn_002343fc(void *arg0, const void *arg1, uint32_t arg2);
void fn_001e8150(void *arg0, uint32_t arg1);
int32_t fn_004843bc(void *arg0, uint32_t arg1);
uint32_t fn_001a0ecc(void *arg0, void *arg1, void *arg2);
void fn_00238b34(void *arg0);
extern "C" uint32_t Auto_001ff6b8(uint8_t* arg0, uint8_t* arg1, int32_t arg2, uint32_t arg3, uint32_t arg4, const void* arg5) __asm__("Auto_001ff6b8");
extern "C" uint32_t Auto_001ff6b8(uint8_t* arg0, uint8_t* arg1, int32_t arg2, uint32_t arg3, uint32_t arg4, const void* arg5) {
uint8_t local_44[0x44];
uint8_t *r4ptr;
uint8_t *tmp;
uint32_t result;

fn_002389c4(local_44);
tmp = (uint8_t *)fn_00232050();
if (tmp != 0) {
    tmp = *(uint8_t **)(tmp + 0x0c);
}
r4ptr = tmp + 0x50;
((void (*)(uint8_t *))*(uintptr_t *)((uint8_t *)(*(uintptr_t *)r4ptr) + 8))(r4ptr);
fn_00242d9c(local_44, *(uint16_t *)(arg0 + 0x20), 1);
if (fn_0024310c(local_44, arg1) == 0) {
    ((void (*)(uint8_t *))*(uintptr_t *)((uint8_t *)(*(uintptr_t *)r4ptr) + 12))(r4ptr);
    fn_00238b34(local_44);
    return 0;
}
fn_00242d80(local_44, 0x17);
fn_0021f000(local_44, arg2);
fn_002343fc(local_44, arg5, 8);
if (arg1 != 0) {
    fn_001e8150(arg1, arg3);
    fn_001e8150(arg1, arg4);
}
*(uint32_t *)(*(uint8_t **)(uintptr_t)0x001FF838 + 0x58) = *(uint32_t *)(uintptr_t)0x001FF834;
if ((*(arg0 + 0x34) != 0) && (fn_004843bc(arg0, 0x10) != 0)) {
    ((void (*)(uint8_t *))*(uintptr_t *)((uint8_t *)(*(uintptr_t *)r4ptr) + 12))(r4ptr);
    result = fn_001a0ecc(arg0, arg1, local_44);
    fn_00238b34(local_44);
    return result;
}
result = fn_001a0ecc(arg0, arg1, local_44);
((void (*)(uint8_t *))*(uintptr_t *)((uint8_t *)(*(uintptr_t *)r4ptr) + 12))(r4ptr);
fn_00238b34(local_44);
return result;
}
