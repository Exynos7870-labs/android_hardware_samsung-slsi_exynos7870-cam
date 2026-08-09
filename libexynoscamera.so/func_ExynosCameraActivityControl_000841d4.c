/* Function: ExynosCameraActivityControl   @   000841d4 */
/* Signature: undefined __thiscall ExynosCameraActivityControl(ExynosCameraActivityControl * this, int param_1) */

/* android::ExynosCameraActivityControl::ExynosCameraActivityControl(int) */

ExynosCameraActivityControl * __thiscall
android::ExynosCameraActivityControl::ExynosCameraActivityControl
          (ExynosCameraActivityControl *this,int param_1)

{
  int *piVar1;
  int iVar2;
  ExynosCameraActivityAutofocus *this_00;
  undefined4 uVar3;
  ExynosCameraActivityFlash *this_01;
  ExynosCameraActivitySpecialCapture *this_02;
  ExynosCameraActivityUCTL *this_03;
  
  piVar1 = (int *)(DAT_00084228 + 0x841e0);
  *(undefined2 *)(this + 4) = 0;
  iVar2 = *piVar1;
  this[6] = (ExynosCameraActivityControl)0x0;
  *(int *)(this + 0x20) = param_1;
  *(int *)this = iVar2 + 8;
  this_00 = operator_new(0x80);
  uVar3 = ExynosCameraActivityAutofocus::ExynosCameraActivityAutofocus(this_00);
  *(undefined4 *)(this + 8) = uVar3;
  this_01 = operator_new(0x120);
  uVar3 = ExynosCameraActivityFlash::ExynosCameraActivityFlash(this_01);
  *(undefined4 *)(this + 0xc) = uVar3;
  this_02 = operator_new(0xf8);
  uVar3 = ExynosCameraActivitySpecialCapture::ExynosCameraActivitySpecialCapture(this_02);
  *(undefined4 *)(this + 0x10) = uVar3;
  this_03 = operator_new(0x1c);
  uVar3 = ExynosCameraActivityUCTL::ExynosCameraActivityUCTL(this_03);
  *(undefined4 *)(this + 0x14) = uVar3;
  *(undefined4 *)(this + 0x18) = 1;
  *(undefined4 *)(this + 0x1c) = 1;
  *(undefined4 *)(this + 0x24) = 0;
  return this;
}


