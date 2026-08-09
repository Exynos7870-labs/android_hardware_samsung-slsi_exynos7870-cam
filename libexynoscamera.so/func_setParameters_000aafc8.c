/* Function: setParameters   @   000aafc8 */
/* Signature: undefined __thiscall setParameters(ExynosCamera * this, CameraParameters * param_1) */

/* android::ExynosCamera::setParameters(android::CameraParameters const&) */

uint __thiscall android::ExynosCamera::setParameters(ExynosCamera *this,CameraParameters *param_1)

{
  uint uVar1;
  int iVar2;
  ExynosCamera *pEVar3;
  undefined4 uVar4;
  
  pEVar3 = this + 0x78;
  __android_log_print(4,DAT_000ab0f4 + 0xaafe8,DAT_000ab0f8 + 0xaafea,*(undefined4 *)(this + 0x68),
                      pEVar3,"setParameters",0x2e4);
  if (*(ExynosCamera1Parameters **)(this + 0x2c) == (ExynosCamera1Parameters *)0x0) {
    uVar1 = 0xffffffda;
  }
  else {
    ExynosCamera1Parameters::setScalableSensorMode(*(ExynosCamera1Parameters **)(this + 0x2c),false)
    ;
    uVar1 = ExynosCamera1Parameters::setParameters
                      (*(ExynosCamera1Parameters **)(this + 0x2c),param_1);
    if (uVar1 == 0xffffffea) {
      __android_log_print(6,DAT_000ab174 + 0xab018,DAT_000ab178 + 0xab01e,
                          *(undefined4 *)(this + 0x68),pEVar3,"setParameters",0x2f1);
      uVar1 = 0xffffffea;
    }
    else {
      iVar2 = ExynosCamera1Parameters::getRestartPreview(*(ExynosCamera1Parameters **)(this + 0x2c))
      ;
      if ((iVar2 == 1) && (this[0x54] != (ExynosCamera)0x0)) {
        this[0xadc] = (ExynosCamera)0x1;
        uVar1 = m_restartPreviewInternal(this);
        this[0xadc] = (ExynosCamera)0x0;
        uVar4 = 0;
        __android_log_print(4,DAT_000ab0fc + 0xab06c,
                            "[CAM_ID(%d)][%s]-INFO(%s[%d]) m_resetPreview(%d)",
                            *(undefined4 *)(this + 0x68),pEVar3,"setParameters",0x2fe,0);
        if (0x7fffffff < uVar1) {
          __android_log_print(6,DAT_000ab134 + 0xab082,DAT_000ab138 + 0xab088,
                              *(undefined4 *)(this + 0x68),pEVar3,"setParameters",0x301,uVar4);
        }
      }
      if ((((this[0xb51] == (ExynosCamera)0x0) &&
           (iVar2 = (**(code **)(**(int **)(this + 0x2c) + 0x10c))(), iVar2 == 0)) &&
          (iVar2 = ExynosCamera1Parameters::getSamsungCamera
                             (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar2 == 1)) &&
         (iVar2 = ExynosCamera1Parameters::getVisionMode(*(ExynosCamera1Parameters **)(this + 0x2c))
         , iVar2 == 0)) {
        __android_log_print(3,DAT_000ab13c + 0xab0c4,
                            "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):1st setParameters",
                            *(undefined4 *)(this + 0x68),pEVar3,"setParameters",0x30b);
        *(undefined2 *)(this + 0xb51) = 0x101;
        (**(code **)(**(int **)(this + 700) + 0x1c))();
      }
    }
  }
  return uVar1;
}


