/* Function: preparePipes   @   000a831c */
/* Signature: undefined __thiscall preparePipes(ExynosCameraFrameFactoryFront * this) */

/* android::ExynosCameraFrameFactoryFront::preparePipes() */

undefined4 __thiscall
android::ExynosCameraFrameFactoryFront::preparePipes(ExynosCameraFrameFactoryFront *this)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((*(int *)(this + 0x55c9c) == 0) ||
     (iVar1 = (**(code **)(**(int **)(this + 0x108) + 0x20))(), -1 < iVar1)) {
    if ((this[0x55cdd] == (ExynosCameraFrameFactoryFront)0x0) ||
       (iVar1 = (**(code **)(**(int **)(this + 0x14c) + 0x20))(), -1 < iVar1)) {
      return 0;
    }
    uVar4 = *(undefined4 *)(this + 4);
    iVar1 = (**(code **)(**(int **)(this + 0x14c) + 0x94))();
    pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):%s prepare fail, ret(%d)";
    uVar5 = 0x27f;
    iVar2 = DAT_000a8408 + 0xa83ac;
  }
  else {
    uVar4 = *(undefined4 *)(this + 4);
    pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):FLITE prepare fail, ret(%d)";
    uVar5 = 0x274;
    iVar2 = DAT_000a83c8 + 0xa837e;
  }
  __android_log_print(6,iVar2,pcVar3,uVar4,this + 8,"preparePipes",uVar5,iVar1);
  return 0xffffffda;
}


