/* Function: m_isLatinOpenCSC   @   000ac188 */
/* Signature: undefined __stdcall m_isLatinOpenCSC(void) */

/* android::ExynosCamera3Parameters::m_isLatinOpenCSC() */

void android::ExynosCamera3Parameters::m_isLatinOpenCSC(void)

{
  char *pcVar1;
  bool bVar2;
  char acStack_68 [92];
  int local_c;
  
  local_c = **(int **)(DAT_000ac1fc + 0xac196);
  __aeabi_memclr8(acStack_68,0x5c);
  property_get("ro.csc.sales_code",acStack_68,DAT_000ac200 + 0xac1aa);
  pcVar1 = strstr(acStack_68,"TFG");
  if ((((pcVar1 == (char *)0x0) && (pcVar1 = strstr(acStack_68,"TPA"), pcVar1 == (char *)0x0)) &&
      (pcVar1 = strstr(acStack_68,"TTT"), pcVar1 == (char *)0x0)) &&
     (pcVar1 = strstr(acStack_68,"JDI"), pcVar1 == (char *)0x0)) {
    pcVar1 = strstr(acStack_68,"PCI");
    bVar2 = pcVar1 != (char *)0x0;
  }
  else {
    bVar2 = true;
  }
  if (**(int **)(DAT_000ac22c + 0xac1de) == local_c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}


