// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* sub_48ee3c(void*, uint32_t);
extern void* sub_310cec(void*, uint32_t);
extern void* sub_4b499c(uint32_t, uint32_t, uint32_t);
extern uint32_t sub_4995f4(void*, uint32_t);
extern uint32_t sub_499f48(void*, uint32_t, uint32_t, void*);
extern uint32_t sub_49a14c(void*, uint32_t, uint32_t, void*);
extern uint32_t sub_499e3c(void*, uint32_t, uint32_t, void*);
extern void sub_1048b4(uint32_t, void*, void*, void*);
extern uint32_t g_449858[];
extern uint32_t g_44985c[];
extern "C" void Auto_00449548(void* arg0) __asm__("Auto_00449548");
extern "C" void Auto_00449548(void* arg0) {
uint8_t* l_this=(uint8_t*)arg0;
uint32_t l_r7=*(uint32_t*)(*(uint32_t*)(l_this+0xA0)+8);
void* l_obj=*(void**)(l_this+0x60);
void* l_ctx=sub_48ee3c(l_obj,0);
uint32_t l_v84=**(uint32_t**)sub_310cec(l_obj,0);
*(void**)(l_this+0xD8)=sub_4b499c(0xA0u,*(uint32_t*)(l_r7+8),1u);
*(void**)(l_this+0xDC)=sub_4b499c(0x28u,*(uint32_t*)(l_r7+8),1u);
for(uint32_t i=0;i<5u;i++){
  uint32_t l_id=sub_4995f4(l_ctx,g_44985c[i]);
  uint8_t* l_d8=(uint8_t*)*(void**)(l_this+0xD8);
  uint8_t* l_e=l_d8+i*0x20u;
  *(uint32_t*)(l_e+0x00)=l_id;
  *(uint32_t*)(l_e+0x04)=0u;
  *(uint32_t*)(l_e+0x08)=sub_499f48(l_ctx,l_id,0x8Cu,&l_v84);
  *(uint32_t*)(l_e+0x0C)=sub_49a14c(l_ctx,l_id,0x8Fu,&l_v84);
  uint32_t l_g=g_449858[0];
  *(uint32_t*)(l_e+0x10)=l_g;
  *(uint32_t*)(l_e+0x14)=l_g;
  *(uint32_t*)(l_e+0x18)=l_g;
  *(uint32_t*)(l_e+0x1C)=l_g;
  uint8_t* l_dc=(uint8_t*)*(void**)(l_this+0xDC);
  *(uint32_t*)(l_dc+i*8u+0u)=sub_499e3c(l_ctx,l_id,0x88u,&l_v84);
  *(uint32_t*)(l_dc+i*8u+4u)=sub_499e3c(l_ctx,l_id,0x8Au,&l_v84);
}
{
  uint32_t l_cond=(*(void**)(l_this+0xE0)!=0)?*(uint32_t*)((uint8_t*)*(void**)(l_this+0xE0)+0x10):1u;
  uint32_t l_words[14];
  l_words[0]=l_cond;
  l_words[1]=3u;
  l_words[2]=0u;
  *(float*)((uint8_t*)l_words+12)=0.0f;
  *(float*)((uint8_t*)l_words+16)=0.0f;
  *(float*)((uint8_t*)l_words+20)=0.0f;
  *(float*)((uint8_t*)l_words+24)=0.0f;
  l_words[7]=(uint32_t)0xFFFFFFFFu;
  l_words[8]=0u;
  l_words[9]=(uint32_t)(uintptr_t)(l_this+0xC8);
  l_words[10]=0u;
  sub_1048b4(l_cond,(void*)(l_this+0xC8),(void*)&l_words[9],(void*)&l_words[7]);
}
}
