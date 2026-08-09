/* Function: getUsePureBayerReprocessing   @   000ab940 */
/* Signature: undefined __thiscall getUsePureBayerReprocessing(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getUsePureBayerReprocessing() */

undefined1 __thiscall
android::ExynosCamera3Parameters::getUsePureBayerReprocessing(ExynosCamera3Parameters *this)

{
  ExynosCamera3Parameters EVar1;
  undefined1 uVar2;
  
  EVar1 = this[0x83b1];
  (**(code **)(*(int *)this + 0xa0))(this);
  (**(code **)(*(int *)this + 0x10c))(this);
  (**(code **)(*(int *)this + 0x114))(this);
  uVar2 = 0;
  this[0x83b1] = (ExynosCamera3Parameters)0x0;
  if (EVar1 != (ExynosCamera3Parameters)0x0) {
    __android_log_print(3,DAT_000ab9c0 + 0xab990,DAT_000ab9c4 + 0xab992,*(undefined4 *)(this + 0x1c)
                        ,this + 0x20,"getUsePureBayerReprocessing",0x2078,EVar1,0);
    uVar2 = 0;
    if (this[0x83b1] != (ExynosCamera3Parameters)0x0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}


