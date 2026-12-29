// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
float FUN_002ff030(int32_t, int32_t, float);
float FUN_0030f9a4(int64_t, int32_t, float);
extern "C" float Auto_0030f908(float arg0, void* arg1, int32_t arg2) __asm__("Auto_0030f908");
extern "C" float Auto_0030f908(float arg0, void* arg1, int32_t arg2) {
int32_t field=*(int32_t*)((const uint8_t*)arg1+0x14);
if(arg0<(float)arg2){
  float r=FUN_002ff030(arg2,field,arg0);
  return (float)field-r;
}
int64_t val=*(int64_t*)((const uint8_t*)arg1+0x04);
int32_t x=*(int32_t*)((const uint8_t*)arg1+0x10);
return FUN_0030f9a4(val,x,(float)field);
}
