/* Function: updateBnsScaleRatio   @   00092bf4 */
/* Signature: undefined __thiscall updateBnsScaleRatio(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::updateBnsScaleRatio() */

void __thiscall android::ExynosCamera1Parameters::updateBnsScaleRatio(ExynosCamera1Parameters *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if (*(char *)(*(int *)(this + 0x8138) + 0x9f9) != '\0') {
    iVar1 = (**(code **)(*(int *)this + 0x10c))(this);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*(int *)this + 0xa0))(this);
      if (iVar1 == 1) {
        iVar1 = (**(code **)(*(int *)this + 0x6c))(this);
        if (iVar1 != 1000) {
          uVar4 = *(undefined4 *)(this + 0x88);
          uVar2 = (**(code **)(*(int *)this + 0x6c))(this);
          __android_log_print(4,DAT_00092cd0 + 0x92c5e,DAT_00092cd4 + 0x92c60,uVar4,this + 0x90,
                              "updateBnsScaleRatio",0x781,1000,uVar2);
          m_setRestartPreview(this,true);
        }
      }
      else {
        getBinningMode(this);
      }
    }
    iVar1 = (**(code **)(*(int *)this + 0x6c))(this);
    if ((iVar1 != 1000) && (uVar3 = m_setBnsScaleRatio(this,1000), 0x7fffffff < uVar3)) {
      __android_log_print(6,DAT_00092cd8 + 0x92cb6,
                          "[CAM_ID(%d)][%s]-ERR(%s[%d]): Cannot update BNS scale ratio(%d)",
                          *(undefined4 *)(this + 0x88),this + 0x90,"updateBnsScaleRatio",0x78f,1000)
      ;
    }
  }
  return;
}


