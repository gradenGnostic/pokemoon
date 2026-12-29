// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0032a15c(void* arg0) __asm__("Auto_0032a15c");
extern "C" void Auto_0032a15c(void* arg0) {
uint8_t* p=(uint8_t*)arg0; uint32_t i; uint32_t count=*(uint32_t*)(p+0xc0); uint32_t** arr=*(uint32_t***)(p+0xd8); for(i=0;i<count;++i){uint32_t* elem=arr[i]; elem[10]=elem[10]+1;} count=*(uint32_t*)(p+0xc4); arr=*(uint32_t***)(p+0xdc); for(i=0;i<count;++i){uint32_t* elem=arr[i]; elem[10]=elem[10]+1;} count=*(uint32_t*)(p+0xc8); arr=*(uint32_t***)(p+0xe0); for(i=0;i<count;++i){uint32_t* elem=arr[i]; elem[10]=elem[10]+1;} count=*(uint32_t*)(p+0xcc); arr=*(uint32_t***)(p+0xe4); for(i=0;i<count;++i){uint32_t* elem=arr[i]; elem[10]=elem[10]+1;} *(uint32_t*)(p+0x134)=*(uint32_t*)(p+0x134)+1;
}
