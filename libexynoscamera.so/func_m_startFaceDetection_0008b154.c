/* Function: m_startFaceDetection   @   0008b154 */
/* Signature: undefined __thiscall m_startFaceDetection(ExynosCamera * this, bool param_1) */

/* android::ExynosCamera::m_startFaceDetection(bool) */

undefined4 __thiscall android::ExynosCamera::m_startFaceDetection(ExynosCamera *this,bool param_1)

{
  int iVar1;
  
  __android_log_print(3,DAT_0008b218 + 0x8b17a,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]) toggle : %d",
                      *(undefined4 *)(this + 0x68),this + 0x78,"m_startFaceDetection",0x549,param_1)
  ;
  if (param_1) {
    ExynosCamera1Parameters::setFdEnable(*(ExynosCamera1Parameters **)(this + 0x2c),true);
    ExynosCamera1Parameters::setFdMode(*(undefined4 *)(this + 0x2c),3);
    iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x94))();
    if (iVar1 == 0) {
      (**(code **)(**(int **)(this + 0x30) + 0x5c))(*(int **)(this + 0x30),0xe);
    }
  }
  else {
    ExynosCamera1Parameters::setFdEnable(*(ExynosCamera1Parameters **)(this + 0x2c),false);
    ExynosCamera1Parameters::setFdMode(*(undefined4 *)(this + 0x2c),1);
    iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x94))();
    if (iVar1 == 0) {
      (**(code **)(**(int **)(this + 0x2ac) + 0xc))();
      if (*(ExynosCameraList **)(this + 0x2a0) != (ExynosCameraList *)0x0) {
        m_clearList(this,*(ExynosCameraList **)(this + 0x2a0));
      }
      if (*(ExynosCameraList **)(this + 0x2a4) != (ExynosCameraList *)0x0) {
        m_clearList(this,*(ExynosCameraList **)(this + 0x2a4));
      }
      if (*(ExynosCameraList **)(this + 0x2a8) != (ExynosCameraList *)0x0) {
        m_clearList(this,*(ExynosCameraList **)(this + 0x2a8));
      }
    }
  }
  __aeabi_memclr(this + 0x8d0,0xd0);
  return 1;
}


