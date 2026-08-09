/* Function: m_mainThreadFunc   @   00073e30 */
/* Signature: undefined __thiscall m_mainThreadFunc(ExynosCameraPipeGSC * this) */

/* android::ExynosCameraPipeGSC::m_mainThreadFunc() */

void __thiscall android::ExynosCameraPipeGSC::m_mainThreadFunc(ExynosCameraPipeGSC *this)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0x1c))(this);
  if ((0x7fffffff < uVar1) && (uVar1 != 0xffffff92)) {
    __android_log_print(6,DAT_00073e94 + 0x73e68,"[CAM_ID(%d)][%s]-ERR(%s):m_putBuffer fail",
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_mainThreadFunc");
  }
                    /* WARNING: Could not recover jumptable at 0x00073e7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x148))
            (this + *(int *)(*(int *)this + -0xc));
  return;
}


