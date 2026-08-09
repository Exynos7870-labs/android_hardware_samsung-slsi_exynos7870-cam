/* Function: m_checkEntranceLux   @   000b0ca0 */
/* Signature: undefined __thiscall m_checkEntranceLux(ExynosCamera * this, camera2_shot_ext * param_1) */

/* android::ExynosCamera::m_checkEntranceLux(camera2_shot_ext*) */

void __thiscall
android::ExynosCamera::m_checkEntranceLux(ExynosCamera *this,camera2_shot_ext *param_1)

{
  int iVar1;
  
  if ((((this[0x5a] != (ExynosCamera)0x0) &&
       (iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x10c))(), iVar1 == 0)) &&
      (iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0xa0))(), iVar1 == 0)) &&
     (*(int *)(param_1 + 0x3c14) != 0)) {
    __android_log_print(3,DAT_000b0cf8 + 0xb0ce2,"(%s[%d]): need skip frame for ae/awb stable(%d).",
                        "m_checkEntranceLux",0x1442,*(int *)(param_1 + 0x3c14));
    ExynosCamera1Parameters::setFrameSkipCount(*(ExynosCamera1Parameters **)(this + 0x2c),2);
  }
  this[0x5a] = (ExynosCamera)0x0;
  return;
}


