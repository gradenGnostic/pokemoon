// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00524E30;
uint64_t FUN_010ef8c(void);
void FUN_0278224(void);
extern "C" void Auto_00524d98() __asm__("nngxWaitCmdlistDone");
extern "C" void Auto_00524d98() {
void* ctx=DAT_00524E30;
uint32_t start_lo=0,start_hi=0;
for(;;){
 uint32_t w0=*reinterpret_cast<uint32_t*>((uint8_t*)ctx+0x17c);
 uint32_t w1=*reinterpret_cast<uint32_t*>((uint8_t*)ctx+0x178);
 if (w0!=0||w1!=0){ uint64_t t=FUN_010ef8c(); start_lo=(uint32_t)t; start_hi=(uint32_t)(t>>32); }
 if (*reinterpret_cast<uint8_t*>((uint8_t*)ctx+0x11)==0) return;
 uint32_t to_lo=*reinterpret_cast<uint32_t*>((uint8_t*)ctx+0x178);
 uint32_t to_hi=*reinterpret_cast<uint32_t*>((uint8_t*)ctx+0x17c);
 if (to_lo==0&&to_hi==0){ FUN_0278224(); continue; }
 uint64_t cur=FUN_010ef8c();
 uint32_t cur_lo=(uint32_t)cur;
 uint32_t cur_hi=(uint32_t)(cur>>32);
 uint32_t el_lo=cur_lo-start_lo;
 uint32_t el_hi=cur_hi-start_hi-(cur_lo<start_lo?1u:0u);
 uint32_t rem_hi=to_hi-el_hi-(to_lo<el_lo?1u:0u);
 if ((int32_t)rem_hi>=0){ FUN_0278224(); continue; }
 void* cb=*reinterpret_cast<void**>((uint8_t*)ctx+0x170);
 if (cb!=0) reinterpret_cast<void(*)()>(cb)();
 return;
}
}
