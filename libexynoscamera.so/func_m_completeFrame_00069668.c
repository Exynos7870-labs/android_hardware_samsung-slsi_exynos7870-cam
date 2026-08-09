/* Function: m_completeFrame   @   00069668 */
/* Signature: undefined __thiscall m_completeFrame(ExynosCameraMCPipe * this, ExynosCameraFrame * param_1, bool param_2) */

/* android::ExynosCameraMCPipe::m_completeFrame(android::ExynosCameraFrame*, bool) */

int __thiscall
android::ExynosCameraMCPipe::m_completeFrame
          (ExynosCameraMCPipe *this,ExynosCameraFrame *param_1,bool param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 == (ExynosCameraFrame *)0x0) {
    __android_log_print(6,DAT_000697b8 + 0x69710,DAT_000697bc + 0x6970e,
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_completeFrame",0xaf9);
    (**(code **)(*(int *)this + 0xc0))(this);
    iVar1 = -0x16;
  }
  else {
    if (!param_2) {
      iVar1 = *(int *)(*(int *)this + -0xc);
      uVar3 = *(undefined4 *)(this + iVar1 + 0xfc0);
      uVar2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)param_1);
      __android_log_print(3,DAT_0006973c + 0x696a4,
                          "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):NOT DONE frameCount(%d)",uVar3,
                          this + iVar1 + 0x1ac,"m_completeFrame",0xb00,uVar2);
    }
    uVar2 = (**(code **)(*(int *)this + 0x7c))(this);
    iVar1 = ExynosCameraFrame::setEntityState(param_1,uVar2,3);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      __android_log_print(6,DAT_00069778 + 0x696e4,
                          "[CAM_ID(%d)][%s]-ERR(%s[%d]):Set entity state fail, ret(%d)",
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_completeFrame",0xb05,iVar1
                         );
    }
  }
  return iVar1;
}


