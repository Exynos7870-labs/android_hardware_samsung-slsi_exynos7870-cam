/* Function: m_putBufferThreadFunc   @   00065de0 */
/* Signature: undefined __thiscall m_putBufferThreadFunc(ExynosCameraMCPipe * this) */

/* android::ExynosCameraMCPipe::m_putBufferThreadFunc() */

undefined4 __thiscall android::ExynosCameraMCPipe::m_putBufferThreadFunc(ExynosCameraMCPipe *this)

{
  int iVar1;
  undefined4 uVar2;
  
  if (this[*(int *)(*(int *)this + -0xc) + 0xfd6] != (ExynosCameraMCPipe)0x0) {
    usleep(5000);
    return 1;
  }
  iVar1 = (**(code **)(*(int *)this + 0xf8))(this);
  if (iVar1 != 0) {
    __android_log_print(5,DAT_00065e68 + 0x65e32,
                        "[CAM_ID(%d)][%s]-WARN(%s[%d]):m_putbuffer fail, ret(%d)",
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_putBufferThreadFunc",0x5e3,
                        iVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x00065e4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*(int *)this + 0x148))
                    (this,*(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x2ac));
  return uVar2;
}


