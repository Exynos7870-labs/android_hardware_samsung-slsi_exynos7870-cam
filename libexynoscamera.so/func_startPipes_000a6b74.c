/* Function: startPipes   @   000a6b74 */
/* Signature: undefined __thiscall startPipes(ExynosCameraFrameFactoryVision * this) */

/* android::ExynosCameraFrameFactoryVision::startPipes() */

undefined4 __thiscall
android::ExynosCameraFrameFactoryVision::startPipes(ExynosCameraFrameFactoryVision *this)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  ExynosCameraFrameFactoryVision *pEVar5;
  undefined4 uVar6;
  
  pEVar5 = this + 8;
  __android_log_print(4,DAT_000a6c14 + 0xa6b8c,DAT_000a6c18 + 0xa6b92,*(undefined4 *)(this + 4),
                      pEVar5,"startPipes",0xd8);
  iVar1 = (**(code **)(**(int **)(this + 0x108) + 0x28))();
  if (iVar1 < 0) {
    uVar4 = *(undefined4 *)(this + 4);
    pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):FLITE start fail, ret(%d)";
    uVar6 = 0xdc;
    iVar2 = DAT_000a6c68 + 0xa6be8;
  }
  else {
    iVar1 = (**(code **)(**(int **)(this + 0x108) + 0x44))(*(int **)(this + 0x108),1);
    uVar4 = *(undefined4 *)(this + 4);
    if (-1 < iVar1) {
      __android_log_print(4,DAT_000a6c1c + 0xa6bca,
                          "[CAM_ID(%d)][%s]-INFO(%s[%d]):Starting Front [FLITE] Success!",uVar4,
                          pEVar5,"startPipes",0xe8);
      return 0;
    }
    pcVar3 = (char *)(DAT_000a6c64 + 0xa6bf4);
    uVar6 = 0xe3;
    iVar2 = DAT_000a6c60 + 0xa6bfc;
  }
  __android_log_print(6,iVar2,pcVar3,uVar4,pEVar5,"startPipes",uVar6,iVar1);
  return 0xffffffda;
}


