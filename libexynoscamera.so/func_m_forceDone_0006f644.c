/* Function: m_forceDone   @   0006f644 */
/* Signature: undefined __thiscall m_forceDone(ExynosCameraPipe * this, ExynosCameraNode * param_1, uint param_2, int param_3) */

/* android::ExynosCameraPipe::m_forceDone(android::ExynosCameraNode*, unsigned int, int) */

int __thiscall
android::ExynosCameraPipe::m_forceDone
          (ExynosCameraPipe *this,ExynosCameraNode *param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  pcVar4 = "m_forceDone";
  uVar5 = 0x697;
  __android_log_print(3,DAT_0006f6f8 + 0x6f66e,DAT_0006f6fc + 0x6f670,*(undefined4 *)(this + 0xfc0),
                      this + 0x1ac,"m_forceDone",0x697);
  if (param_1 == (ExynosCameraNode *)0x0) {
    uVar3 = *(undefined4 *)(this + 0xfc0);
    iVar1 = DAT_0006f73c + 0x6f6be;
    iVar2 = DAT_0006f740 + 0x6f6c0;
  }
  else {
    if (param_2 == 0x9a1032) {
      iVar1 = (**(code **)(*(int *)param_1 + 0x74))(param_1,0x9a1032,param_3);
      if (iVar1 != 0) {
        __android_log_print(6,DAT_0006f708 + 0x6f6a0,
                            "ERR(%s[%d]):node V4L2_CID_IS_FORCE_DONE failed","m_forceDone",0x6a7,
                            pcVar4,uVar5);
        (**(code **)(*(int *)param_1 + 0xd0))(param_1);
        return iVar1;
      }
      return 0;
    }
    uVar3 = *(undefined4 *)(this + 0xfc0);
    iVar1 = DAT_0006f700 + 0x6f6d0;
    iVar2 = DAT_0006f704 + 0x6f6d6;
  }
  __android_log_print(6,iVar1,iVar2,uVar3,this + 0x1ac,"m_forceDone",uVar5);
  return -0x26;
}


