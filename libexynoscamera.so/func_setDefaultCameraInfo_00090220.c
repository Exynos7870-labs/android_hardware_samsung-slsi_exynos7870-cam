/* Function: setDefaultCameraInfo   @   00090220 */
/* Signature: undefined __thiscall setDefaultCameraInfo(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::setDefaultCameraInfo() */

void __thiscall
android::ExynosCamera1Parameters::setDefaultCameraInfo(ExynosCamera1Parameters *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  __android_log_print(4,DAT_000902e0 + 0x90240,DAT_000902e4 + 0x90242,*(undefined4 *)(this + 0x88),
                      this + 0x90,"setDefaultCameraInfo",0xa6);
  iVar1 = *(int *)(this + 0x8138);
  uVar2 = *(undefined4 *)(iVar1 + 0xc4);
  *(undefined4 *)(this + 0x800c) = *(undefined4 *)(iVar1 + 200);
  *(undefined4 *)(this + 0x8008) = uVar2;
  uVar2 = *(undefined4 *)(iVar1 + 0xac);
  *(undefined4 *)(this + 0x8014) = *(undefined4 *)(iVar1 + 0xb0);
  *(undefined4 *)(this + 0x8010) = uVar2;
  uVar2 = *(undefined4 *)(iVar1 + 0xb4);
  *(undefined4 *)(this + 0x8020) = *(undefined4 *)(iVar1 + 0xb8);
  *(undefined4 *)(this + 0x801c) = uVar2;
  m_setBnsScaleRatio(this,1000);
  *(undefined4 *)(this + 0x8130) = 1000;
  if ((*(int *)(*(int *)(this + 0x8138) + 0xbc) < 0x780) ||
     (*(int *)(*(int *)(this + 0x8138) + 0xc0) < 0x438)) {
    uVar2 = 0x2d0;
    uVar3 = 0x500;
  }
  else {
    uVar2 = 0x438;
    uVar3 = 0x780;
  }
  *(undefined4 *)(this + 0x7fbc) = uVar2;
  *(undefined4 *)(this + 0x7fb8) = uVar3;
  return;
}


