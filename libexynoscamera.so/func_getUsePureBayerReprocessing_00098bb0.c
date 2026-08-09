/* Function: getUsePureBayerReprocessing   @   00098bb0 */
/* Signature: undefined __thiscall getUsePureBayerReprocessing(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getUsePureBayerReprocessing() */

undefined1 __thiscall
android::ExynosCamera1Parameters::getUsePureBayerReprocessing(ExynosCamera1Parameters *this)

{
  ExynosCamera1Parameters EVar1;
  undefined1 uVar2;
  
  EVar1 = this[0x8451];
  (**(code **)(*(int *)this + 0xa0))(this);
  (**(code **)(*(int *)this + 0x10c))(this);
  (**(code **)(*(int *)this + 0x114))(this);
  uVar2 = 0;
  this[0x8451] = (ExynosCamera1Parameters)0x0;
  if (EVar1 != (ExynosCamera1Parameters)0x0) {
    __android_log_print(3,DAT_00098c30 + 0x98c02,DAT_00098c34 + 0x98c04,*(undefined4 *)(this + 0x88)
                        ,this + 0x90,"getUsePureBayerReprocessing",0x1693,EVar1,0);
    uVar2 = 0;
    if (this[0x8451] != (ExynosCamera1Parameters)0x0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}


