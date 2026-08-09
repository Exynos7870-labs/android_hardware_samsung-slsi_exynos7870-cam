/* Function: getAntibanding   @   000ac304 */
/* Signature: undefined __stdcall getAntibanding(void) */

/* android::ExynosCamera3Parameters::getAntibanding() */

undefined4 android::ExynosCamera3Parameters::getAntibanding(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  size_t sVar4;
  
  iVar1 = m_isLatinOpenCSC();
  if (iVar1 == 1) {
    iVar1 = m_getAntiBandingFromLatinMCC();
    uVar2 = 100;
    if (iVar1 == 0x3c) {
      uVar2 = 0x65;
    }
    return uVar2;
  }
  pcVar3 = (char *)SecNativeFeature::getInstance();
  pcVar3 = (char *)SecNativeFeature::getString(pcVar3);
  if (((pcVar3 == (char *)0x0) || (sVar4 = strlen(pcVar3), sVar4 == 0)) ||
     (iVar1 = strcmp(pcVar3,"50hz"), iVar1 == 0)) {
    return 100;
  }
  iVar1 = strcmp(pcVar3,"60hz");
  if (iVar1 == 0) {
    return 0x65;
  }
  iVar1 = strcmp(pcVar3,"auto");
  if (iVar1 != 0) {
    iVar1 = strcmp(pcVar3,"off");
    uVar2 = 100;
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    return uVar2;
  }
  return 4;
}


