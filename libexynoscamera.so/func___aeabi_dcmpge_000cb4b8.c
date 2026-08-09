/* Function: __aeabi_dcmpge   @   000cb4b8 */
/* Signature: undefined __aeabi_dcmpge(void) */

bool __aeabi_dcmpge(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;
  
  __aeabi_cdrcmple();
  return !(bool)in_CY || (bool)in_ZR;
}


