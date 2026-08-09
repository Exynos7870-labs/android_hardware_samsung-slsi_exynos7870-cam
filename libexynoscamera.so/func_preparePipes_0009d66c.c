/* Function: preparePipes   @   0009d66c */
/* Signature: undefined __thiscall preparePipes(ExynosCameraFrameFactoryPreview * this) */

/* android::ExynosCameraFrameFactoryPreview::preparePipes() */

undefined4 __thiscall
android::ExynosCameraFrameFactoryPreview::preparePipes(ExynosCameraFrameFactoryPreview *this)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(this + 0x55c9c) == 0) ||
     (iVar1 = (**(code **)(**(int **)(this + 0x108) + 0x20))(), -1 < iVar1)) {
    uVar2 = 0;
  }
  else {
    __android_log_print(6,DAT_0009d6c8 + 0x9d6ae,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):FLITE prepare fail, ret(%d)",
                        *(undefined4 *)(this + 4),this + 8,"preparePipes",0x4f7,iVar1);
    uVar2 = 0xffffffda;
  }
  return uVar2;
}


