/* Function: m_getAntiBandingFromLatinMCC   @   000ac230 */
/* Signature: undefined __stdcall m_getAntiBandingFromLatinMCC(void) */

/* android::ExynosCamera3Parameters::m_getAntiBandingFromLatinMCC() */

void android::ExynosCamera3Parameters::m_getAntiBandingFromLatinMCC(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined2 local_70;
  undefined2 local_68;
  undefined1 local_66;
  int local_c;
  
  local_c = **(int **)(DAT_000ac2cc + 0xac23e);
  __aeabi_memclr8(&local_68,0x5c);
  local_70 = 0;
  local_78 = 0;
  uStack_74 = 0;
  iVar1 = property_get("gsm.operator.numeric",&local_68,DAT_000ac2d0 + 0xac256);
  if (iVar1 != 0) {
    local_78 = CONCAT22(CONCAT11(local_78._3_1_,local_66),local_68);
    pcVar2 = strstr((char *)&local_78,"338");
    if ((((pcVar2 == (char *)0x0) &&
         (pcVar2 = strstr((char *)&local_78,"722"), pcVar2 == (char *)0x0)) &&
        (pcVar2 = strstr((char *)&local_78,"730"), pcVar2 == (char *)0x0)) &&
       (pcVar2 = strstr((char *)&local_78,"744"), pcVar2 == (char *)0x0)) {
      strstr((char *)&local_78,"748");
    }
  }
  iVar1 = **(int **)(DAT_000ac300 + 0xac29c) - local_c;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


