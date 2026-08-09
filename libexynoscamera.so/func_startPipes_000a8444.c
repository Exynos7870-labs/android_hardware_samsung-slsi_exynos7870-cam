/* Function: startPipes   @   000a8444 */
/* Signature: undefined __thiscall startPipes(ExynosCameraFrameFactoryFront * this) */

/* android::ExynosCameraFrameFactoryFront::startPipes() */

undefined4 __thiscall
android::ExynosCameraFrameFactoryFront::startPipes(ExynosCameraFrameFactoryFront *this)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((this[0x55cdd] == (ExynosCameraFrameFactoryFront)0x0) ||
     (iVar1 = (**(code **)(**(int **)(this + 0x14c) + 0x28))(), -1 < iVar1)) {
    if ((this[0x55cd5] == (ExynosCameraFrameFactoryFront)0x0) &&
       (iVar1 = (**(code **)(**(int **)(this + 0x118) + 0x28))(), iVar1 < 0)) {
      uVar4 = *(undefined4 *)(this + 4);
      uVar5 = 0x29a;
      pcVar3 = (char *)(DAT_000a8664 + 0xa857a);
      iVar2 = DAT_000a8660 + 0xa857e;
    }
    else {
      iVar1 = (**(code **)(**(int **)(this + 0x10c) + 0x28))();
      if (iVar1 < 0) {
        uVar4 = *(undefined4 *)(this + 4);
        uVar5 = 0x2a2;
        pcVar3 = (char *)(DAT_000a865c + 0xa8510);
        iVar2 = DAT_000a8658 + 0xa8514;
      }
      else {
        iVar1 = (**(code **)(**(int **)(this + 0x108) + 0x28))();
        if (iVar1 < 0) {
          uVar4 = *(undefined4 *)(this + 4);
          uVar5 = 0x2a9;
          pcVar3 = (char *)(DAT_000a8654 + 0xa855c);
          iVar2 = DAT_000a8650 + 0xa8560;
        }
        else if ((this[0x55cd4] == (ExynosCameraFrameFactoryFront)0x0) ||
                (iVar1 = (**(code **)(**(int **)(this + 0x10c) + 0x20))(), -1 < iVar1)) {
          iVar1 = (**(code **)(**(int **)(this + 0x108) + 0x44))(*(int **)(this + 0x108),1);
          uVar4 = *(undefined4 *)(this + 4);
          if (-1 < iVar1) {
            __android_log_print(4,DAT_000a8640 + 0xa84ec,DAT_000a8644 + 0xa84ee,uVar4,this + 8,
                                "startPipes",0x2bf);
            return 0;
          }
          uVar5 = 0x2ba;
          iVar2 = DAT_000a8648 + 0xa8592;
          pcVar3 = (char *)(DAT_000a864c + 0xa8596);
        }
        else {
          uVar4 = *(undefined4 *)(this + 4);
          pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):3AA prepare fail, ret(%d)";
          uVar5 = 0x2b2;
          iVar2 = DAT_000a8604 + 0xa85b2;
        }
      }
    }
  }
  else {
    uVar4 = *(undefined4 *)(this + 4);
    iVar1 = (**(code **)(**(int **)(this + 0x14c) + 0x94))();
    pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):%s start fail, ret(%d)";
    uVar5 = 0x291;
    iVar2 = DAT_000a85cc + 0xa8542;
  }
  __android_log_print(6,iVar2,pcVar3,uVar4,this + 8,"startPipes",uVar5,iVar1);
  return 0xffffffda;
}


