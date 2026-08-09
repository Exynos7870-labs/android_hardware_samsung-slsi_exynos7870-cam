/* Function: m_chooseAntiBandingFrequency   @   000c3f7c */
/* Signature: undefined __thiscall m_chooseAntiBandingFrequency(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::m_chooseAntiBandingFrequency() */

void __thiscall
android::ExynosCamera1Parameters::m_chooseAntiBandingFrequency(ExynosCamera1Parameters *this)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  char *pcVar4;
  
  iVar1 = m_IsLatinOpenCSC();
  if (iVar1 == 0) {
    pcVar4 = (char *)SecNativeFeature::getInstance();
    pcVar4 = (char *)SecNativeFeature::getString(pcVar4);
    pcVar2 = (char *)0x0;
    if (pcVar4 != (char *)0x0) goto LAB_000c3fb2;
  }
  else {
    pcVar2 = malloc(5);
    if (pcVar2 == (char *)0x0) {
      __android_log_print(6,DAT_000c403c + 0xc4014,"[CAM_ID(%d)][%s]-LatinOpenCSCstr is NULL",
                          *(undefined4 *)(this + 0x88),this + 0x90);
      *(undefined2 *)(this + 0x846d) = 0;
      *(undefined4 *)(this + 0x8469) = 0;
      *(undefined4 *)(this + 0x8465) = 0;
      this[0x8469] = (ExynosCamera1Parameters)0x0;
      *(undefined4 *)(this + 0x8465) = 0x7a683035;
      return;
    }
    pcVar2[4] = '\0';
    pcVar2[0] = '\0';
    pcVar2[1] = '\0';
    pcVar2[2] = '\0';
    pcVar2[3] = '\0';
    m_getAntiBandingFromLatinMCC((ExynosCamera1Parameters *)0x0,pcVar2);
    pcVar4 = pcVar2;
LAB_000c3fb2:
    sVar3 = strlen(pcVar4);
    if (sVar3 != 0) goto LAB_000c3fbc;
  }
  pcVar4 = "50hz";
LAB_000c3fbc:
  *(undefined2 *)(this + 0x846d) = 0;
  *(undefined4 *)(this + 0x8469) = 0;
  *(undefined4 *)(this + 0x8465) = 0;
  __strcpy_chk(this + 0x8465,pcVar4,10);
  __android_log_print(3,DAT_000c4094 + 0xc3ff0,"[CAM_ID(%d)][%s]-m_antiBanding = %s",
                      *(undefined4 *)(this + 0x88),this + 0x90,this + 0x8465);
  if (pcVar2 == (char *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000cc360. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc364 + 0xcc368))(pcVar2);
  return;
}


