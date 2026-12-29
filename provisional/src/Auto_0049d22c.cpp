// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0049d22c(void* arg0, uint32_t arg1) __asm__("_ZNK5Field13PokemonSearch12DataAccessor22GetSymbolEncountDataIDEj");
extern "C" uint32_t Auto_0049d22c(void* arg0, uint32_t arg1) {
uint8_t* data=*(uint8_t**)((uint8_t*)arg0+4); if(!data) return 0; uint32_t count=*(uint32_t*)data; if(count==0) return 0; uint32_t want=arg1; if(count&1){ if(*(uint32_t*)(data+12)==want) return *(uint32_t*)(data+16); } for(uint32_t i=count&1; i<count; i+=2){ if(*(uint32_t*)(data+12+20*i)==want) return *(uint32_t*)(data+16+20*i); if(*(uint32_t*)(data+32+20*i)==want) return *(uint32_t*)(data+36+20*i); } return 0;
}
