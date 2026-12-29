// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_3D9028(void* arg0, uint32_t arg1);
extern void sub_100294(void* arg0, uint32_t arg1, const void* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
extern void sub_3D7824(void* arg0, const void* arg1, void* arg2);
extern void sub_3D87A8(void* arg0, const void* arg1, uint32_t arg2);
extern uint32_t sub_3D9A38(void* arg0, void* arg1, uint32_t arg2);
extern const void* const g_3D84CC;
extern const void* const g_3D84DC;
extern const void* const g_3D84E0;
extern uint32_t g_3D84EC;
extern "C" uint32_t Auto_003d83ac(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("_ZN6NetLib3Pgl12PGLConnector17DownloadBattleBoxEyj");
extern "C" uint32_t Auto_003d83ac(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
uint8_t* base = (uint8_t*)arg0;
if (*(base + 0xB50) == 0) return 0;
uint8_t* p = *(uint8_t**)(base + 0xB5C);
if (*(int8_t*)(p + 5) != 0) return 0;
sub_3D9028(arg0, 10);
uint32_t idx = *(uint32_t*)(base + 0x248);
uint32_t r3v = 0;
if (idx >= 10) {
    r3v = 0;
    idx = *(uint32_t*)(base + 0x248);
}
if (idx < 10) {
    uint8_t* entry = base + idx * 32 + 0x108;
    sub_100294(entry, 0x20, g_3D84DC, r3v, arg2, arg3);
    *(uint32_t*)(base + 0x248) = idx + 1;
    sub_3D7824(arg0, g_3D84CC, entry);
}
sub_3D87A8(arg0, g_3D84E0, arg4);
if (*(uint32_t*)(base + 0xB68) == 7) {
}
*(uint8_t**)(base + 0xB60) = base + 0x88;
*(uint32_t*)(base + g_3D84EC) = 0;
*(uint32_t*)(base + g_3D84EC + 4) = 0;
return sub_3D9A38(*(void**)(base + 0xB5C), (void*)(base + 0xB60), 0x4000);
}
