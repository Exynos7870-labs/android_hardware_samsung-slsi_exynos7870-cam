/* Function: isEEprom   @   000836cc */
/* Signature: undefined __stdcall isEEprom(int param_1) */

/* android::isEEprom(int) */

undefined4 android::isEEprom(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar3 = 0xb5;
    pcVar2 = "INFO(%s[%d]): SAMSUNG_EEPROM_REAR is not defined";
    iVar1 = DAT_0008373c + 0x836ea;
  }
  else {
    pcVar2 = "INFO(%s[%d]): SAMSUNG_EEPROM_FRONT is not defined";
    uVar3 = 0xbb;
    iVar1 = DAT_000836f8 + 0x836de;
  }
  __android_log_print(4,iVar1,pcVar2,"isEEprom",uVar3);
  return 0;
}


