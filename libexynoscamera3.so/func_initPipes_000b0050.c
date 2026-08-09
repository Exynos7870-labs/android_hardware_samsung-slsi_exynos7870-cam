/* Function: initPipes   @   000b0050 */
/* Signature: undefined __thiscall initPipes(ExynosCamera3FrameFactoryPreview * this) */

/* android::ExynosCamera3FrameFactoryPreview::initPipes() */

int __thiscall
android::ExynosCamera3FrameFactoryPreview::initPipes(ExynosCamera3FrameFactoryPreview *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  __android_log_print(4,DAT_000b0100 + 0xb006a,DAT_000b0104 + 0xb0070,*(undefined4 *)(this + 4),
                      this + 8,"initPipes",0x4ef);
  iVar1 = (**(code **)(*(int *)this + 0xfc))(this);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*(int *)this + 0x104))(this);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*(int *)this + 0x108))(this);
      if (iVar1 == 0) {
        *(undefined4 *)(this + 0x4be50) = 0;
        return 0;
      }
      uVar2 = 0x501;
      uVar5 = *(undefined4 *)(this + 4);
      pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_initPipes() fail";
      iVar3 = DAT_000b0148 + 0xb00d8;
    }
    else {
      uVar2 = 0x4fb;
      uVar5 = *(undefined4 *)(this + 4);
      iVar3 = DAT_000b0140 + 0xb00b2;
      pcVar4 = (char *)(DAT_000b0144 + 0xb00b8);
    }
  }
  else {
    uVar2 = 0x4f5;
    uVar5 = *(undefined4 *)(this + 4);
    pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_initFlitePipe() fail";
    iVar3 = DAT_000b0108 + 0xb0092;
  }
  __android_log_print(6,iVar3,pcVar4,uVar5,this + 8,"initPipes",uVar2);
  return iVar1;
}


