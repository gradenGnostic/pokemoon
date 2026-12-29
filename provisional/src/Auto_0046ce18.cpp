// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint16_t DAT_0046d03c[];
extern const uint8_t DAT_0046d040[];
uint32_t FUN_003e9f3c(uint32_t arg0);
extern "C" void Auto_0046ce18(uint16_t* arg0, const uint8_t* arg1) __asm__("Auto_0046ce18");
extern "C" void Auto_0046ce18(uint16_t* arg0, const uint8_t* arg1) {
uint32_t listA[16];
uint32_t listB[30];
uint32_t listC[19];
const uint8_t *entries;
uint8_t cA;
uint8_t cB;
uint8_t cC;
uint8_t iA;
uint8_t iB;
uint8_t iC;
uint32_t i;

for (i = 0; i < 16; i++) {
  listA[i] = 0;
}
for (i = 0; i < 30; i++) {
  listB[i] = 0;
}
for (i = 0; i < 19; i++) {
  listC[i] = 0;
}

cA = 0;
cB = 0;
cC = 0;
entries = *(const uint8_t *const *)(arg1 + 0xC);

for (i = 0; i < 0x41; i++) {
  const uint8_t *entry = entries + i * 8;
  uint32_t val = *(const uint32_t *)(entry + 4);
  uint32_t kind;
  uint32_t j;
  uint8_t skip = 0;

  for (j = 0; j < 16; j++) {
    if (val == (uint32_t)DAT_0046d03c[j]) {
      skip = 1;
      break;
    }
  }
  if (skip != 0) {
    continue;
  }

  kind = *(const uint32_t *)entry;
  if (kind == 1) {
    listA[cA] = val;
    cA = (uint8_t)(cA + 1);
  } else if (kind == 2) {
    listB[cB] = val;
    cB = (uint8_t)(cB + 1);
  } else if (kind == 3) {
    listC[cC] = val;
    cC = (uint8_t)(cC + 1);
  }
}

for (i = 0; i < 15; i++) {
  if (cA != 0) {
    uint8_t r = (uint8_t)FUN_003e9f3c(cA);
    uint32_t t = listA[0];
    listA[0] = listA[r];
    listA[r] = t;
  }
  if (cB != 0) {
    uint8_t r = (uint8_t)FUN_003e9f3c(cB);
    uint32_t t = listB[0];
    listB[0] = listB[r];
    listB[r] = t;
  }
  if (cC != 0) {
    uint8_t r = (uint8_t)FUN_003e9f3c(cC);
    uint32_t t = listC[0];
    listC[0] = listC[r];
    listC[r] = t;
  }
}

iA = 0;
iB = 0;
iC = 0;
for (i = 0; i < 16; i++) {
  uint8_t k = DAT_0046d040[i];
  if (k == 1) {
    arg0[i] = (uint16_t)listA[iA];
    iA = (uint8_t)(iA + 1);
  } else if (k == 2) {
    arg0[i] = (uint16_t)listB[iB];
    iB = (uint8_t)(iB + 1);
  } else if (k == 3) {
    arg0[i] = (uint16_t)listC[iC];
    iC = (uint8_t)(iC + 1);
  }
}
}
