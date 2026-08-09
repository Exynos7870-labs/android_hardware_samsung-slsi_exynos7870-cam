/* Function: setStopFlag   @   0009db0c */
/* Signature: undefined __thiscall setStopFlag(ExynosCameraFrameFactoryPreview * this) */

/* android::ExynosCameraFrameFactoryPreview::setStopFlag() */

uint __thiscall
android::ExynosCameraFrameFactoryPreview::setStopFlag(ExynosCameraFrameFactoryPreview *this)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  __android_log_print(4,DAT_0009dbe0 + 0x9db2e,"[CAM_ID(%d)][%s]-INFO(%s[%d]):",
                      *(undefined4 *)(this + 4),this + 8,"setStopFlag",0x58f);
  uVar1 = (**(code **)(**(int **)(this + 0x108) + 0xc0))();
  iVar2 = (**(code **)(**(int **)(this + 0x10c) + 0x30))();
  if (iVar2 == 1) {
    uVar3 = (**(code **)(**(int **)(this + 0x10c) + 0xc0))();
    uVar1 = uVar1 | uVar3;
  }
  iVar2 = (**(code **)(**(int **)(this + 0x118) + 0x30))();
  if (iVar2 == 1) {
    uVar3 = (**(code **)(**(int **)(this + 0x118) + 0xc0))();
    uVar1 = uVar1 | uVar3;
  }
  iVar2 = (**(code **)(**(int **)(this + 0x55c88) + 0x2c))();
  if ((iVar2 == 1) && (iVar2 = (**(code **)(**(int **)(this + 0x124) + 0x30))(), iVar2 == 1)) {
    uVar3 = (**(code **)(**(int **)(this + 0x124) + 0xc0))();
    uVar1 = uVar1 | uVar3;
  }
  if ((this[0x55cd9] == (ExynosCameraFrameFactoryPreview)0x0) &&
     (iVar2 = (**(code **)(**(int **)(this + 0x140) + 0x30))(), iVar2 == 1)) {
    uVar3 = (**(code **)(**(int **)(this + 0x140) + 0xc0))();
    uVar1 = uVar1 | uVar3;
  }
  return uVar1;
}


