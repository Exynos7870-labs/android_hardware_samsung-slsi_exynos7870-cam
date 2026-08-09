/* Function: m_dumpPerframeShotInfo   @   0006b708 */
/* Signature: undefined __thiscall m_dumpPerframeShotInfo(ExynosCameraMCPipe * this, char * param_1, int param_2, camera2_shot_ext * param_3) */

/* android::ExynosCameraMCPipe::m_dumpPerframeShotInfo(char const*, int, camera2_shot_ext*) */

void __thiscall
android::ExynosCameraMCPipe::m_dumpPerframeShotInfo
          (ExynosCameraMCPipe *this,char *param_1,int param_2,camera2_shot_ext *param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != (char *)0x0) {
    __android_log_print(4,DAT_0006b830 + 0x6b740,DAT_0006b834 + 0x6b742,
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_dumpPerframeShotInfo",0xe38,
                        param_1,param_2);
  }
  if (param_3 == (camera2_shot_ext *)0x0) {
    __android_log_print(4,DAT_0006b838 + 0x6b7e0,
                        "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):\t\t shot_ext == NULL",
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_dumpPerframeShotInfo",0xe4b)
    ;
  }
  else {
    iVar1 = 0;
    iVar2 = 0;
    do {
      __android_log_print(4,DAT_0006b878 + 0x6b7a8,DAT_0006b87c + 0x6b7aa,
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_dumpPerframeShotInfo",
                          0xe48,iVar2,*(undefined4 *)(param_3 + iVar1 + 0x2c),
                          *(undefined4 *)(param_3 + iVar1 + 0x30),
                          *(undefined4 *)(param_3 + iVar1 + 0x34),
                          *(undefined4 *)(param_3 + iVar1 + 0x38),
                          *(undefined4 *)(param_3 + iVar1 + 0x3c),
                          *(undefined4 *)(param_3 + iVar1 + 0x40),
                          *(undefined4 *)(param_3 + iVar1 + 0x44),
                          *(undefined4 *)(param_3 + iVar1 + 0x48),
                          *(undefined4 *)(param_3 + iVar1 + 0x4c),
                          *(undefined4 *)(param_3 + iVar1 + 0x50));
      iVar1 = iVar1 + 0x28;
      iVar2 = iVar2 + 1;
    } while (iVar1 != 200);
  }
  if (param_1 != (char *)0x0) {
    __android_log_print(4,DAT_0006b870 + 0x6b810,DAT_0006b874 + 0x6b80c,
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_dumpPerframeShotInfo",0xe4f,
                        param_1);
  }
  return;
}


