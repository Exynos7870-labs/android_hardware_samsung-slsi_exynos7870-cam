/* Function: calcRecordingGSCRect   @   000a9bc4 */
/* Signature: undefined __thiscall calcRecordingGSCRect(ExynosCamera3Parameters * this, ExynosRect * param_1, ExynosRect * param_2) */

/* WARNING: Type propagation algorithm not settling */
/* android::ExynosCamera3Parameters::calcRecordingGSCRect(ExynosRect*, ExynosRect*) */

void __thiscall
android::ExynosCamera3Parameters::calcRecordingGSCRect
          (ExynosCamera3Parameters *this,ExynosRect *param_1,ExynosRect *param_2)

{
  ExynosCamera3Parameters EVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int local_38;
  int aiStack_34 [4];
  
  aiStack_34[3] = **(int **)(DAT_000a9c90 + 0xa9bd8);
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
  local_38 = 0;
  aiStack_34[0] = 0;
  uVar2 = (**(code **)(*(int *)this + 0x40))(this);
  EVar1 = this[0x83b2];
  (**(code **)(*(int *)this + 0x20))(this,aiStack_34 + 2,aiStack_34 + 1);
  fVar4 = (float)(**(code **)(*(int *)this + 0x188))(this,aiStack_34,&local_38);
  getCropRectAlign(*(int *)(param_1 + 8),*(int *)(param_1 + 0xc),aiStack_34[0],local_38,
                   (int *)param_1,(int *)(param_1 + 4),(int *)(param_1 + 8),(int *)(param_1 + 0xc),2
                   ,2,0,fVar4);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  uVar2 = 0x32314d4e;
  if (EVar1 != (ExynosCamera3Parameters)0x0) {
    uVar2 = 0x31324d4e;
  }
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(int *)(param_2 + 8) = aiStack_34[0];
  *(int *)(param_2 + 0xc) = local_38;
  *(int *)(param_2 + 0x10) = aiStack_34[0];
  *(int *)(param_2 + 0x14) = local_38;
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  iVar3 = **(int **)(DAT_000a9c94 + 0xa9c7c) - aiStack_34[3];
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3,aiStack_34[3],uVar2,param_2 + 0x1c);
  }
  return;
}


