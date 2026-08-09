/* Function: checkVisionMode   @   000c0604 */
/* Signature: undefined __thiscall checkVisionMode(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkVisionMode(android::CameraParameters const&) */

int __thiscall
android::ExynosCamera1Parameters::checkVisionMode
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ExynosCamera1Parameters *pEVar4;
  pthread_mutex_t *__mutex;
  int iVar5;
  
  iVar1 = android::CameraParameters::getInt((char *)param_1);
  pEVar4 = this + 0x90;
  iVar5 = iVar1;
  __android_log_print(3,DAT_000c0778 + 0xc062c,"[CAM_ID(%d)][%s]-DEBUG(%s):intelligent_mode : %d",
                      *(undefined4 *)(this + 0x88),pEVar4,DAT_000c0774 + 0xc0628,iVar1);
  iVar2 = m_setIntelligentMode(this,iVar1);
  if (iVar2 == 0) {
    android::CameraParameters::set((char *)(this + 400),0xc0760);
    __android_log_print(3,DAT_000c07f0 + 0xc068e,DAT_000c07f4 + 0xc0682,*(undefined4 *)(this + 0x88)
                        ,pEVar4,DAT_000c07ec + 0xc0678,iVar1,this[0x8064]);
    __mutex = (pthread_mutex_t *)(this + 0x83f8);
    pthread_mutex_lock(__mutex);
    iVar5 = *(int *)(this + 0x8400);
    pthread_mutex_unlock(__mutex);
    if (iVar1 == 1) {
      pthread_mutex_lock(__mutex);
      *(int *)(this + 0x8400) = iVar5 + 1;
    }
    else {
      pthread_mutex_lock(__mutex);
      *(int *)(this + 0x8400) = iVar5;
    }
    pthread_mutex_unlock(__mutex);
    iVar5 = DAT_000c0810;
    if (this[0x8064] == (ExynosCamera1Parameters)0x0) {
      if (*(int *)(this + 0x8c) == 1) {
        this[0x8064] = (ExynosCamera1Parameters)0x1;
        __android_log_print(3,iVar5 + 0xc0740,DAT_000c0814 + 0xc0750,*(undefined4 *)(this + 0x88),
                            pEVar4,DAT_000c080c + 0xc074a);
      }
    }
    else {
      uVar3 = 10;
      if (iVar1 == 3) {
        uVar3 = 5;
      }
      if (iVar1 == 2) {
        uVar3 = 10;
      }
      *(undefined4 *)(this + 0x8068) = uVar3;
      iVar5 = android::CameraParameters::getInt((char *)param_1);
      if (0 < iVar5) {
        __android_log_print(3,DAT_000c0800 + 0xc070c,DAT_000c0804 + 0xc0710,
                            *(undefined4 *)(this + 0x88),pEVar4,DAT_000c07fc + 0xc0706,iVar5);
        iVar1 = DAT_000c0808;
        *(int *)(this + 0x806c) = iVar5;
        android::CameraParameters::set((char *)(this + 400),iVar1 + 0xc0728);
      }
    }
    iVar2 = 0;
  }
  else {
    __android_log_print(6,DAT_000c07b4 + 0xc0656,
                        "[CAM_ID(%d)][%s]-ERR(%s): Inavalid Intelligent mode",
                        *(undefined4 *)(this + 0x88),pEVar4,DAT_000c07b0 + 0xc0650,iVar5);
  }
  return iVar2;
}


