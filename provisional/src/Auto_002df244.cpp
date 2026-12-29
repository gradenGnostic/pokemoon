// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002d94a4(void* arg0, void* arg1, uint32_t arg2);
void* FUN_0048d374(void* arg0);
void FUN_0030f6ac(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
void FUN_002d94f4(void* arg0, uint32_t arg1, void* arg2);
extern float DAT_002df334;
extern float DAT_002df338;
extern float DAT_002df33c;
extern uint32_t DAT_002df340;
extern "C" bool Auto_002df244(void* arg0) __asm__("Auto_002df244");
extern "C" bool Auto_002df244(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
float buf[2];
uint32_t ret = 0;
float cur_x = *(float*)(p + 8);
float cur_y = *(float*)(p + 12);
FUN_002d94a4((void*)buf, (void*)(*(uint32_t*)p), *(uint32_t*)(p + 0x20));
float target_y = buf[1];
float target_x = buf[0];
float dy = cur_y - target_y;
float dx = cur_x - target_x;
float step = DAT_002df334;
float new_y = target_y + dy * step;
float new_x = target_x + dx * step;
uint32_t flags = 0;
float adx = dx < 0.0f ? -dx : dx;
float ady = dy < 0.0f ? -dy : dy;
if (adx < DAT_002df338) { new_x = cur_x; flags = 1; }
if (ady < DAT_002df338) { new_y = cur_y; flags = flags | 2; }
if (flags == 3) {
    void* h = FUN_0048d374((void*)(*(uint32_t*)p));
    void* field8 = (void*)(*(uint32_t*)((uint8_t*)(*(uint32_t*)p) + 8));
    uint32_t table_entry = *(uint32_t*)((uint8_t*)(*(uint32_t*)((uint8_t*)&DAT_002df340)) + (uint32_t)*(uint8_t*)(p + 4) * 4);
    FUN_0030f6ac(h, field8, 0x98, table_entry, 2, 0xba);
    ret = 1;
}
float outv[3];
outv[0] = new_x;
outv[1] = new_y;
outv[2] = DAT_002df33c;
FUN_002d94f4((void*)(*(uint32_t*)p), *(uint32_t*)(p + 0x20), (void*)outv);
return ret != 0;
}
