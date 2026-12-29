// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_393258(void*);
extern "C" uint32_t Auto_00374064(void* arg0) __asm__("_ZN5Field10FieldSound13GetPlayerFormEv");
extern "C" uint32_t Auto_00374064(void* arg0) {
uint32_t v = sub_393258(*(void **)arg0);
switch (v) {
case 0:
    return 1;
case 1:
    return 6;
case 2:
    return 2;
case 3:
    return 5;
case 4:
    return 3;
case 5:
    return 0;
case 6:
    return 4;
default:
    return 0;
}
}
