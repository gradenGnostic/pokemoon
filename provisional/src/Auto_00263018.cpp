// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00263018(int32_t arg0, int32_t arg1) __asm__("Auto_00263018");
extern "C" uint32_t Auto_00263018(int32_t arg0, int32_t arg1) {
uint8_t* base=(uint8_t*)(uintptr_t)arg0;uint32_t ip=*(uint32_t*)(base+0x790);uint32_t* lr=(uint32_t*)(base+0x790);uint32_t r2=0;if(ip>0){do{uint32_t r3=*(uint32_t*)(base+0x788+r2*4);if(r3==(uint32_t)arg1){return 0;}++r2;}while(r2<ip);}if(ip==0){*(uint32_t*)(base+0x788)=(uint32_t)arg1;*lr=1;return 0;}return ((uint32_t(*)(uint32_t))(uintptr_t)0x00265d50)(0x24);
}
