/* Function: initPipes   @   0009d540 */
/* Signature: undefined __thiscall initPipes(ExynosCameraFrameFactoryPreview * this) */

/* android::ExynosCameraFrameFactoryPreview::initPipes() */

int __thiscall
android::ExynosCameraFrameFactoryPreview::initPipes(ExynosCameraFrameFactoryPreview *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  __android_log_print(4,DAT_0009d5f0 + 0x9d55a,DAT_0009d5f4 + 0x9d560,*(undefined4 *)(this + 4),
                      this + 8,"initPipes",0x4d3);
  iVar1 = (**(code **)(*(int *)this + 0xfc))(this);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*(int *)this + 0x100))(this);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*(int *)this + 0x104))(this);
      if (iVar1 == 0) {
        *(undefined4 *)(this + 0x55c90) = 0;
        return 0;
      }
      uVar2 = 0x4e5;
      uVar5 = *(undefined4 *)(this + 4);
      pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_initPipes() fail";
      iVar3 = DAT_0009d638 + 0x9d5c8;
    }
    else {
      uVar2 = 0x4df;
      uVar5 = *(undefined4 *)(this + 4);
      iVar3 = DAT_0009d630 + 0x9d5a2;
      pcVar4 = (char *)(DAT_0009d634 + 0x9d5a8);
    }
  }
  else {
    uVar2 = 0x4d9;
    uVar5 = *(undefined4 *)(this + 4);
    pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_initFlitePipe() fail";
    iVar3 = DAT_0009d5f8 + 0x9d582;
  }
  __android_log_print(6,iVar3,pcVar4,uVar5,this + 8,"initPipes",uVar2);
  return iVar1;
}


