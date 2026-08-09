/* Function: m_mainThreadFunc   @   00076e04 */
/* Signature: undefined __thiscall m_mainThreadFunc(ExynosCameraPipeJpeg * this) */

/* android::ExynosCameraPipeJpeg::m_mainThreadFunc() */

uint __thiscall android::ExynosCameraPipeJpeg::m_mainThreadFunc(ExynosCameraPipeJpeg *this)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(*(int *)this + 0x1c))(this);
  if (iVar1 < 0) {
    if (iVar1 != -0x6e) {
      __android_log_print(6,DAT_00076e74 + 0x76e56,"[CAM_ID(%d)][%s]-ERR(%s):m_run fail",
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_mainThreadFunc");
    }
    return (uint)(iVar1 == -0x6e);
  }
                    /* WARNING: Could not recover jumptable at 0x00076e2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x148))
                    (this + *(int *)(*(int *)this + -0xc));
  return uVar2;
}


