/* Function: m_IsLatinOpenCSC   @   000c4d44 */
/* Signature: undefined __stdcall m_IsLatinOpenCSC(void) */

/* android::ExynosCamera1Parameters::m_IsLatinOpenCSC() */

void android::ExynosCamera1Parameters::m_IsLatinOpenCSC(void)

{
  char *pcVar1;
  bool bVar2;
  char acStack_68 [92];
  int local_c;
  
  local_c = **(int **)(DAT_000c4db8 + 0xc4d52);
  __aeabi_memclr8(acStack_68,0x5c);
  property_get("ro.csc.sales_code",acStack_68,DAT_000c4dbc + 0xc4d66);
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
  if (**(int **)(DAT_000c4de8 + 0xc4d9a) == local_c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}


