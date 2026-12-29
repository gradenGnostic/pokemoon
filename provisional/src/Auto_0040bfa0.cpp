// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002817cc(void* arg0, void* arg1);
void FUN_00281548(void* arg0, void* arg1);
void FUN_00281634(void* arg0);
extern "C" void Auto_0040bfa0() __asm__("Auto_0040bfa0");
extern "C" void Auto_0040bfa0() {
uint8_t buf[20];
FUN_002817cc(buf, buf + 4);
FUN_00281548(buf + 8, buf + 12);
FUN_00281634(buf + 16);
return;
}
