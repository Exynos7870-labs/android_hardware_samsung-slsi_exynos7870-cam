/* Function: setParam   @   0006353c */
/* Signature: undefined __thiscall setParam(ExynosCameraMCPipe * this, v4l2_streamparm param_1) */

/* virtual thunk to android::ExynosCameraMCPipe::setParam(v4l2_streamparm) */

void __thiscall
android::ExynosCameraMCPipe::setParam
          (ExynosCameraMCPipe *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 auStack_e0 [49];
  
  iVar1 = 0xc0;
  iVar3 = *(int *)(*(int *)this + -100);
  puVar2 = auStack_e0;
  puVar4 = (undefined4 *)register0x00000054;
  do {
    iVar1 = iVar1 + -4;
    *puVar2 = *puVar4;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar1 != 0);
  setParam(this + iVar3,param_2,param_3,param_4);
  return;
}


