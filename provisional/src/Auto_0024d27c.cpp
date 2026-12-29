// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0024e4e0(void*,int32_t);
void FUN_00555e6c(void*);
int32_t FUN_00555df4(void*,void*);
extern "C" uint32_t Auto_0024d27c(void* arg0, void* arg1) __asm__("Auto_0024d27c");
extern "C" uint32_t Auto_0024d27c(void* arg0, void* arg1) {
void* sb=arg0; void* sl=arg1; uint32_t count=*reinterpret_cast<uint32_t*>((uint8_t*)sb+0x10); uint32_t r8=0; if(count==0) return 1; do{ void* sl0=*reinterpret_cast<void**>(sl); uint8_t* arr=*reinterpret_cast<uint8_t**>((uint8_t*)sl0+0x24); if(arr && arr[r8]){ void** nodes=*reinterpret_cast<void***>((uint8_t*)sb+0x14); void* node=nodes[r8]; void* r4=(uint8_t*)node+8; void* r7=*reinterpret_cast<void**>((uint8_t*)node+0xc); while(r7!=r4){ if(*reinterpret_cast<uint8_t*>((uint8_t*)r7+0xc)!=1){ void* r6=(uint8_t*)sl0+0x14; void* alloc=*reinterpret_cast<void**>((uint8_t*)sl0+0x1c); void* r5=FUN_0024e4e0(alloc,2); if(!r5) return 0; FUN_00555e6c((uint8_t*)r5+8); void* head=*reinterpret_cast<void**>(r6); *reinterpret_cast<void**>(r5)=head; *reinterpret_cast<void**>((uint8_t*)r5+4)=r6; *reinterpret_cast<void**>(r6)=r5; *reinterpret_cast<void**>((uint8_t*)head+4)=r5; if(!FUN_00555df4((uint8_t*)r5+8,(uint8_t*)r7+8)) return 0; } r7=*reinterpret_cast<void**>((uint8_t*)r7+4); } } count=*reinterpret_cast<uint32_t*>((uint8_t*)sb+0x10); ++r8; }while(r8<count); return 1;
}
