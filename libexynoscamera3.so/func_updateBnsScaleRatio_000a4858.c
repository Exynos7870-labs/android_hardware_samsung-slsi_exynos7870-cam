/* Function: updateBnsScaleRatio   @   000a4858 */
/* Signature: undefined __thiscall updateBnsScaleRatio(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::updateBnsScaleRatio() */

void __thiscall android::ExynosCamera3Parameters::updateBnsScaleRatio(ExynosCamera3Parameters *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if (*(char *)(*(int *)(this + 0x80b0) + 0x3a9) != '\0') {
    iVar1 = (**(code **)(*(int *)this + 0x10c))(this);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*(int *)this + 0xa0))(this);
      if (iVar1 == 1) {
        iVar1 = (**(code **)(*(int *)this + 0x6c))(this);
        if (iVar1 != 1000) {
          uVar4 = *(undefined4 *)(this + 0x1c);
          uVar2 = (**(code **)(*(int *)this + 0x6c))(this);
          __android_log_print(4,DAT_000a4934 + 0xa48c0,DAT_000a4938 + 0xa48c2,uVar4,this + 0x20,
                              "updateBnsScaleRatio",0x888,1000,uVar2);
          m_setRestartPreview(this,true);
        }
      }
      else {
        getBinningMode(this);
      }
    }
    iVar1 = (**(code **)(*(int *)this + 0x6c))(this);
    if ((iVar1 != 1000) && (uVar3 = m_setBnsScaleRatio(this,1000), 0x7fffffff < uVar3)) {
      __android_log_print(6,DAT_000a493c + 0xa4914,DAT_000a4940 + 0xa4916,
                          *(undefined4 *)(this + 0x1c),this + 0x20,"updateBnsScaleRatio",0x896,1000)
      ;
    }
  }
  return;
}


