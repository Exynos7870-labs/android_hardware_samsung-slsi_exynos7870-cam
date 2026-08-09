/* Function: m_getAntiBandingFromLatinMCC   @   000c4c5c */
/* Signature: undefined __thiscall m_getAntiBandingFromLatinMCC(ExynosCamera1Parameters * this, char * param_1) */

/* android::ExynosCamera1Parameters::m_getAntiBandingFromLatinMCC(char*) */

void __thiscall
android::ExynosCamera1Parameters::m_getAntiBandingFromLatinMCC
          (ExynosCamera1Parameters *this,char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined2 local_78;
  undefined2 local_70;
  undefined1 local_6e;
  int local_14;
  
  local_14 = **(int **)(DAT_000c4d00 + 0xc4c6c);
  __aeabi_memclr8(&local_70,0x5c);
  local_78 = 0;
  local_80 = 0;
  uStack_7c = 0;
  iVar1 = property_get("gsm.operator.numeric",&local_70,DAT_000c4d04 + 0xc4c84);
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)(DAT_000c4d3c + 0xc4cdc);
  }
  else {
    local_80 = CONCAT22(CONCAT11(local_80._3_1_,local_6e),local_70);
    pcVar2 = strstr((char *)&local_80,"338");
    if ((((pcVar2 == (char *)0x0) &&
         (pcVar2 = strstr((char *)&local_80,"722"), pcVar2 == (char *)0x0)) &&
        (pcVar2 = strstr((char *)&local_80,"730"), pcVar2 == (char *)0x0)) &&
       ((pcVar2 = strstr((char *)&local_80,"744"), pcVar2 == (char *)0x0 &&
        (pcVar2 = strstr((char *)&local_80,"748"), pcVar2 == (char *)0x0)))) {
      puVar3 = (undefined4 *)(&UNK_000c4cfe + DAT_000c4d38);
    }
    else {
      puVar3 = (undefined4 *)(DAT_000c4d34 + 0xc4cd6);
    }
  }
  strcpy(param_1,(char *)*puVar3);
  if (**(int **)(DAT_000c4d40 + 0xc4cea) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


