/* Function: startPipes   @   0009d708 */
/* Signature: undefined __thiscall startPipes(ExynosCameraFrameFactoryPreview * this) */

/* android::ExynosCameraFrameFactoryPreview::startPipes() */

undefined4 __thiscall
android::ExynosCameraFrameFactoryPreview::startPipes(ExynosCameraFrameFactoryPreview *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if ((this[0x55cd9] == (ExynosCameraFrameFactoryPreview)0x0) &&
     (iVar1 = (**(code **)(**(int **)(this + 0x140) + 0x28))(), iVar1 < 0)) {
    uVar6 = *(undefined4 *)(this + 4);
    uVar7 = 0x507;
    pcVar4 = (char *)(DAT_0009da40 + 0x9d8e0);
    iVar2 = DAT_0009da3c + 0x9d8e4;
    goto LAB_0009d970;
  }
  iVar1 = (**(code **)(**(int **)(this + 0x55c88) + 0x110))();
  if ((iVar1 == 1) && (iVar1 = (**(code **)(**(int **)(this + 0x124) + 0x28))(), iVar1 < 0)) {
    uVar6 = *(undefined4 *)(this + 4);
    uVar7 = 0x510;
    pcVar4 = (char *)(DAT_0009da38 + 0x9d7c8);
    iVar2 = DAT_0009da34 + 0x9d7cc;
    goto LAB_0009d970;
  }
  iVar1 = (**(code **)(**(int **)(this + 0x164) + 0x28))();
  if (iVar1 < 0) {
    uVar6 = *(undefined4 *)(this + 4);
    uVar7 = 0x519;
    iVar2 = DAT_0009da2c + 0x9d7ac;
    pcVar4 = (char *)(DAT_0009da30 + 0x9d7ae);
    goto LAB_0009d970;
  }
  iVar2 = ExynosCamera1Parameters::getPerFrameInfoDis(*(ExynosCamera1Parameters **)(this + 0x55c88))
  ;
  uVar6 = 0x9a1017;
  if (iVar2 == 2) {
    (**(code **)(**(int **)(this + 0x10c) + 0x4c))(*(int **)(this + 0x10c),0x9a1017,0x69a03f6);
    piVar3 = *(int **)(this + 0x10c);
    pcVar5 = *(code **)(*piVar3 + 0x4c);
    uVar6 = 0x9a1018;
LAB_0009d7e4:
    (*pcVar5)(piVar3,uVar6,0x69a03f6);
  }
  else {
    if (iVar2 == 1) {
      piVar3 = *(int **)(this + 0x10c);
      pcVar5 = *(code **)(*piVar3 + 0x4c);
      goto LAB_0009d7e4;
    }
    __android_log_print(6,DAT_0009d98c + 0x9d806,DAT_0009d990 + 0x9d808,*(undefined4 *)(this + 4),
                        this + 8,"startPipes",0x528,iVar1);
  }
  iVar1 = (**(code **)(**(int **)(this + 0x16c) + 0x28))();
  if (iVar1 < 0) {
    uVar6 = *(undefined4 *)(this + 4);
    uVar7 = 0x530;
    pcVar4 = (char *)(DAT_0009da28 + 0x9d8c2);
    iVar2 = DAT_0009da24 + 0x9d8c6;
  }
  else if ((this[0x55cd5] == (ExynosCameraFrameFactoryPreview)0x0) &&
          (iVar1 = (**(code **)(**(int **)(this + 0x118) + 0x28))(), iVar1 < 0)) {
    uVar6 = *(undefined4 *)(this + 4);
    uVar7 = 0x538;
    pcVar4 = (char *)(DAT_0009da20 + 0x9d93a);
    iVar2 = DAT_0009da1c + 0x9d93e;
  }
  else {
    iVar1 = (**(code **)(**(int **)(this + 0x10c) + 0x28))();
    if (iVar1 < 0) {
      uVar6 = *(undefined4 *)(this + 4);
      uVar7 = 0x540;
      pcVar4 = (char *)(DAT_0009da18 + 0x9d8fe);
      iVar2 = DAT_0009da14 + 0x9d902;
    }
    else {
      iVar1 = (**(code **)(**(int **)(this + 0x108) + 0x28))();
      if (iVar1 < 0) {
        uVar6 = *(undefined4 *)(this + 4);
        uVar7 = 0x54d;
        pcVar4 = (char *)(DAT_0009da10 + 0x9d91c);
        iVar2 = DAT_0009da0c + 0x9d920;
      }
      else if ((this[0x55cd4] == (ExynosCameraFrameFactoryPreview)0x0) ||
              (iVar1 = (**(code **)(**(int **)(this + 0x10c) + 0x20))(), -1 < iVar1)) {
        iVar1 = (**(code **)(**(int **)(this + 0x108) + 0x44))(*(int **)(this + 0x108),1);
        uVar6 = *(undefined4 *)(this + 4);
        if (-1 < iVar1) {
          __android_log_print(4,DAT_0009d9d0 + 0x9d8a2,
                              "[CAM_ID(%d)][%s]-INFO(%s[%d]):Starting Success!",uVar6,this + 8,
                              "startPipes",0x563);
          return 0;
        }
        uVar7 = 0x55e;
        iVar2 = DAT_0009da04 + 0x9d952;
        pcVar4 = (char *)(DAT_0009da08 + 0x9d956);
      }
      else {
        uVar6 = *(undefined4 *)(this + 4);
        pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):3AA prepare fail, ret(%d)";
        uVar7 = 0x556;
        iVar2 = DAT_0009d994 + 0x9d972;
      }
    }
  }
LAB_0009d970:
  __android_log_print(6,iVar2,pcVar4,uVar6,this + 8,"startPipes",uVar7,iVar1);
  return 0xffffffda;
}


