// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_004B4A00(uint32_t arg0, void* arg1, uint32_t arg2);
void* sub_0031DE10(void* arg0, void* arg1);
void sub_0031AD14(void* arg0);
int32_t sub_00492DA4(void* arg0);
int32_t sub_00492D4C(void* arg0, uint32_t arg1);
void sub_0031A1B8(void* arg0, uint32_t arg1);
void sub_00492728(void* arg0, void* arg1);
extern "C" void Auto_0043857c(void* arg0, void* arg1, int32_t arg2) __asm__("_ZN8Savedata10ResortSave15ResultBoxHotSpaEPN4gfl24heap11CtrHeapBaseEi");
extern "C" void Auto_0043857c(void* arg0, void* arg1, int32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
int32_t group = arg2;
uint8_t* rec = self + group * 3;
rec[0x571F] = 0;
rec[0x5720] = 0;
rec[0x5721] = 0x18;

void* obj = 0;
void* tmp = sub_004B4A00(0x10u, arg1, 1u);
if (tmp != 0) {
    obj = sub_0031DE10(tmp, arg1);
}

int32_t baseIndex = group * 6;
for (int32_t i = 0; i < 6; ++i) {
    int32_t entryIndex = baseIndex + i;
    uint8_t* entry = self + entryIndex * 236 + 0x453E;

    if (entryIndex < 0x12) {
        void** vt = *(void***)obj;
        ((void (*)(void*, void*))vt[0])(obj, (void*)entry);
    } else {
        sub_0031AD14(obj);
    }

    if (sub_00492DA4(obj) != 0) {
        continue;
    }
    if (sub_00492D4C(obj, 2u) != 0) {
        continue;
    }

    sub_0031A1B8(obj, 0x11u);
    sub_00492728(obj, (void*)entry);

    uint8_t* flag = self + 0x55D6;
    flag[0] = 1;
    flag[1] = 0;
}

if (obj != 0) {
    void** vt = *(void***)obj;
    ((void (*)(void*))vt[2])(obj);
}
}
