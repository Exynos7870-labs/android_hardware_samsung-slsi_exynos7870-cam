/* Function: m_mainThreadFunc   @   00074d58 */
/* Signature: undefined __thiscall m_mainThreadFunc(ExynosCameraPipeSTK_PICTURE * this) */

/* android::ExynosCameraPipeSTK_PICTURE::m_mainThreadFunc() */

bool __thiscall
android::ExynosCameraPipeSTK_PICTURE::m_mainThreadFunc(ExynosCameraPipeSTK_PICTURE *this)

{
  uint uVar1;
  int iVar2;
  
  __android_log_print(4,DAT_00074dd0 + 0x74d68,DAT_00074dd4 + 0x74d6e,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac);
  uVar1 = (**(code **)(*(int *)this + 0x1c))(this);
  if ((0x7fffffff < uVar1) && (uVar1 != 0xffffff92)) {
    __android_log_print(6,DAT_00074dec + 0x74db0,"[CAM_ID(%d)][%s]-ERR(%s):m_putBuffer fail",
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_mainThreadFunc");
  }
  iVar2 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                    (*(ExynosCameraList<unsigned_int> **)
                      (this + *(int *)(*(int *)this + -0xc) + 0x2ac));
  return 0 < iVar2;
}


