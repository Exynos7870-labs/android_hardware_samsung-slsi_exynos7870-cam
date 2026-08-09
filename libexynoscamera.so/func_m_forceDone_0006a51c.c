/* Function: m_forceDone   @   0006a51c */
/* Signature: undefined __thiscall m_forceDone(ExynosCameraMCPipe * this, ExynosCameraNode * param_1, uint param_2, int param_3) */

/* android::ExynosCameraMCPipe::m_forceDone(android::ExynosCameraNode*, unsigned int, int) */

int __thiscall
android::ExynosCameraMCPipe::m_forceDone
          (ExynosCameraMCPipe *this,ExynosCameraNode *param_1,uint param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = "m_forceDone";
  uVar3 = 0xc9b;
  __android_log_print(3,DAT_0006a5fc + 0x6a552,DAT_0006a600 + 0x6a53c,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_forceDone",0xc9b);
  if (param_1 == (ExynosCameraNode *)0x0) {
    __android_log_print(6,DAT_0006a678 + 0x6a5de,DAT_0006a67c + 0x6a5c8,
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_forceDone",0xc9f);
    iVar1 = -0x16;
  }
  else {
    if (param_2 != 0x9a1032) {
      pcVar2 = "m_forceDone";
      uVar3 = 0xca4;
      __android_log_print(5,DAT_0006a604 + 0x6a586,
                          "[CAM_ID(%d)][%s]-ERR(%s[%d]):cid != V4L2_CID_IS_FORCE_DONE",
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_forceDone",0xca4);
    }
    iVar1 = (**(code **)(*(int *)param_1 + 0x74))(param_1,0x9a1032,param_3);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      __android_log_print(6,DAT_0006a644 + 0x6a5a6,"ERR(%s[%d]):node V4L2_CID_IS_FORCE_DONE failed",
                          "m_forceDone",0xcaa,pcVar2,uVar3);
      (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    }
  }
  return iVar1;
}


