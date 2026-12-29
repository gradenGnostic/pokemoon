// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* get_thread_pointer(void);
extern void* SYS_GLOBAL;
extern const uint32_t SYS_CMD;
extern "C" int32_t syscall_0x32(void*);
extern "C" int32_t Auto_00106078(uint32_t arg0, uint32_t arg1, uint32_t* arg2, uint32_t* arg3) __asm__("Auto_00106078");
extern "C" int32_t Auto_00106078(uint32_t arg0, uint32_t arg1, uint32_t* arg2, uint32_t* arg3) {
uint8_t* tp = (uint8_t*)(uintptr_t)get_thread_pointer();
uint32_t* s = (uint32_t*)(tp + 0x80);
s[0] = SYS_CMD;
s[1] = arg0;
s[2] = arg1;
int32_t r = syscall_0x32(SYS_GLOBAL);
if (r < 0) return r;
*arg2 = s[3];
*arg3 = s[4];
return (int32_t)s[1];
}
