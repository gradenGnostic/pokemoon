// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_234b20(void*);
void sub_234be0(void*,void*);
void sub_234b88(void*);
extern "C" int32_t Auto_001e3f5c(int32_t* arg0, void* arg1) __asm__("Auto_001e3f5c");
extern "C" int32_t Auto_001e3f5c(int32_t* arg0, void* arg1) {
uint8_t buf[0x24];sub_234b20(buf);void** vt=*(void***)arg0;int32_t res=((int32_t(*)(void*,void*,void*))vt[2])((void*)arg0,arg1,buf);if(res==0)sub_234be0(arg1,buf);sub_234b88(buf);return res;
}
