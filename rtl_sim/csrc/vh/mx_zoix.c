#include "zoix_mx.h"
/* design topology */
int getDesignTopologyZoix() {
  return ZOIX_TOPOLOGY_ILLEGAL;
}

extern void zoix_api_init(void);
void initMxZoix() {
  zoix_api_init();
}

