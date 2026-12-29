// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_582ed0(void*);
void sub_370e50(void*, const char*, double);
const char* fmt_0036fde8;
extern "C" void Auto_0036fde8(float arg0, uint8_t* arg1, uint32_t* arg2) __asm__("Auto_0036fde8");
extern "C" void Auto_0036fde8(float arg0, uint8_t* arg1, uint32_t* arg2) {
float f = arg0;
uint8_t* ctx = arg1;
uint32_t* stream = arg2;
double d = static_cast<double>(f);
uint8_t buf[0x30];
sub_582ed0(buf);
sub_370e50(buf, fmt_0036fde8, d);
void** vt = *reinterpret_cast<void***>(buf);
void (*m1)(void*) = *reinterpret_cast<void(**)(void*)>(reinterpret_cast<uint8_t*>(vt) + 8);
m1(buf);
uint8_t* s = *reinterpret_cast<uint8_t**>(buf + 4);
uint32_t len = 0;
while (len <= 0x40000u && s[len] != 0) ++len;
if (len > 0x40000u) len = 0;
vt = *reinterpret_cast<void***>(buf);
m1 = *reinterpret_cast<void(**)(void*)>(reinterpret_cast<uint8_t*>(vt) + 8);
m1(buf);
void* streamObj = *reinterpret_cast<void**>(stream);
uint8_t* buffer = *reinterpret_cast<uint8_t**>(buf + 4);
typedef void (*write_fn)(void*, uint8_t*, uint32_t);
write_fn wf = *reinterpret_cast<write_fn*>(reinterpret_cast<uint8_t*>(streamObj) + 4);
wf(stream, buffer, len);
void* obj2 = *reinterpret_cast<void**>(ctx + 4);
typedef void (*m2_fn)(void*);
m2_fn m2 = *reinterpret_cast<m2_fn*>(reinterpret_cast<uint8_t*>(obj2) + 8);
m2(ctx + 4);
void* streamObj2 = *reinterpret_cast<void**>(stream);
void* field = *reinterpret_cast<void**>(ctx + 4 + 4);
typedef void (*w2_fn)(void*, void*, uint32_t);
w2_fn wf2 = *reinterpret_cast<w2_fn*>(reinterpret_cast<uint8_t*>(streamObj2) + 4);
wf2(stream, field, 1);
}
