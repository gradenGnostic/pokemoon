// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_0x00384C48;
extern "C" uint32_t Auto_00384b68(uint32_t arg0, int32_t arg1) __asm__("_ZN5Field12FieldItemUse12ItemUseCheckERKNS0_19ITEM_USE_CHECK_WORKEj");
extern "C" uint32_t Auto_00384b68(uint32_t arg0, int32_t arg1) {
uint8_t* t=(uint8_t*)g_0x00384C48; uint32_t key=0; uint32_t r2=*(uint32_t*)(t+4); int found=0; if(r2==(uint32_t)arg1){ key=t[0]; found=1; } else { r2=1; while(r2<15 && !found){ uint8_t* ip=t+r2*16; if(*(uint32_t*)(ip+4)==(uint32_t)arg1){ key=ip[0]; found=1; } else if(*(uint32_t*)(ip+0x14)==(uint32_t)arg1){ key=ip[0x10]; found=1; } if(!found) r2+=2; } } if(!found) return 1; if(key>=3) return 1; uint32_t func=0; uint8_t baseKey=t[0]; found=0; if(baseKey==key){ func=*(uint32_t*)(t+0xc); found=1; } else { r2=1; while(r2<15 && !found){ uint8_t* ip=t+r2*16; if(ip[0]==key){ func=*(uint32_t*)(ip+0xc); found=1; } else if(ip[0x10]==key){ func=*(uint32_t*)(ip+0x1c); found=1; } if(!found) r2+=2; } } if(!found) return 1; if(func==0) return 1; return ((uint32_t(*)(uint32_t))(uintptr_t)func)(arg0);
}
