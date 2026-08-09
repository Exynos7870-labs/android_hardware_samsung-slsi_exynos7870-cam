/* Function: m_gscThreadFunc   @   00072fb8 */
/* Signature: undefined __thiscall m_gscThreadFunc(ExynosCameraPipeVRA * this) */

/* android::ExynosCameraPipeVRA::m_gscThreadFunc() */

undefined4 __thiscall android::ExynosCameraPipeVRA::m_gscThreadFunc(ExynosCameraPipeVRA *this)

{
  int iVar1;
  undefined4 uVar2;
  
  if (this[*(int *)(*(int *)this + -0xc) + 0xfd6] == (ExynosCameraPipeVRA)0x0) {
    iVar1 = (**(code **)(*(int *)this + 0x28))(this);
    uVar2 = 1;
    if (iVar1 != -0x6e && iVar1 != 0) {
      __android_log_print(6,DAT_00073030 + 0x73012,
                          "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_runScaler fail, ret(%d)",
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_gscThreadFunc",499,iVar1);
      uVar2 = 0;
    }
  }
  else {
    usleep(5000);
    uVar2 = 1;
  }
  return uVar2;
}


