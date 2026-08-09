/* Function: preparePipes   @   000b0210 */
/* Signature: undefined __thiscall preparePipes(ExynosCamera3FrameFactoryPreview * this, uint param_1) */

/* android::ExynosCamera3FrameFactoryPreview::preparePipes(unsigned int) */

undefined4 __thiscall
android::ExynosCamera3FrameFactoryPreview::preparePipes
          (ExynosCamera3FrameFactoryPreview *this,uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  
  if (param_1 == 0) {
LAB_000b024a:
    uVar2 = 0;
  }
  else {
    iVar1 = (**(code **)(**(int **)(this + 0x108) + 0x24))(*(int **)(this + 0x108),param_1);
    if (iVar1 < 0) {
      uVar2 = *(undefined4 *)(this + 4);
      uVar6 = 0x52f;
      iVar3 = DAT_000b02ec + 0xb0264;
      iVar4 = DAT_000b02f0 + 0xb026e;
      pcVar5 = (char *)(DAT_000b02f4 + 0xb0270);
    }
    else {
      if ((this[0x4be9d] == (ExynosCamera3FrameFactoryPreview)0x0) ||
         (iVar1 = (**(code **)(**(int **)(this + 0x14c) + 0x20))(), -1 < iVar1)) goto LAB_000b024a;
      uVar2 = *(undefined4 *)(this + 4);
      param_1 = (**(code **)(**(int **)(this + 0x14c) + 0x94))();
      pcVar5 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):%s prepare fail, ret(%d)";
      uVar6 = 0x539;
      iVar3 = DAT_000b02ac + 0xb0294;
      iVar4 = DAT_000b02b0 + 0xb029e;
    }
    __android_log_print(6,iVar4,pcVar5,uVar2,this + 8,iVar3,uVar6,param_1,iVar1);
    uVar2 = 0xffffffda;
  }
  return uVar2;
}


