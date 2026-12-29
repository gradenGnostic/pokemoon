// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_18DD10(void* arg0);
void sub_4803AC(void* arg0, void* arg1);
void sub_248FBC(void* arg0, void* arg1);
void sub_236F84(void* arg0);
void* sub_18DE4C(void* arg0, const void* arg1);
void* sub_18DAEC(void* arg0, uint32_t arg1);
void sub_236ED4(void* arg0, uint32_t arg1);
void sub_18DD80(void* arg0);
extern const uint8_t g_005890BC[];
extern "C" void Auto_00589054(void* arg0, void* arg1) __asm__("Auto_00589054");
extern "C" void Auto_00589054(void* arg0, void* arg1) {
uint8_t buf[0x224];
sub_18DD10((void*)buf);
sub_4803AC((void*)(buf + 0x218), arg1);
sub_248FBC((void*)buf, (void*)(buf + 0x218));
sub_236F84((void*)(buf + 0x218));
void* tmp = sub_18DE4C((void*)buf, (const void*)g_005890BC);
sub_18DAEC(tmp, *(uint32_t*)((uint8_t*)arg1 + 0x4C));
sub_236ED4(arg0, *(uint32_t*)(buf + 4));
sub_18DD80((void*)buf);
}
