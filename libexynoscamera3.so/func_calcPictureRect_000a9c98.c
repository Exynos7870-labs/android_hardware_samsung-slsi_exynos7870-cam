/* Function: calcPictureRect   @   000a9c98 */
/* Signature: undefined __thiscall calcPictureRect(ExynosCamera3Parameters * this, ExynosRect * param_1, ExynosRect * param_2) */

/* android::ExynosCamera3Parameters::calcPictureRect(ExynosRect*, ExynosRect*) */

void __thiscall
android::ExynosCamera3Parameters::calcPictureRect
          (ExynosCamera3Parameters *this,ExynosRect *param_1,ExynosRect *param_2)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int local_64;
  int iStack_60;
  int local_5c;
  int iStack_58;
  int local_54;
  int aiStack_50 [8];
  
  aiStack_50[7] = **(int **)(DAT_000a9de0 + 0xa9cb0);
  aiStack_50[5] = 0;
  aiStack_50[6] = 0;
  aiStack_50[3] = 0;
  aiStack_50[4] = 0;
  aiStack_50[1] = 0;
  aiStack_50[2] = 0;
  local_54 = 0;
  aiStack_50[0] = 0;
  local_5c = 0;
  iStack_58 = 0;
  local_64 = 0;
  iStack_60 = 0;
  uVar2 = (**(code **)(*(int *)this + 200))(this);
  iVar3 = (**(code **)(*(int *)this + 0xa8))(this);
  (**(code **)(*(int *)this + 0x24))(this,aiStack_50 + 4,aiStack_50 + 3);
  (**(code **)(*(int *)this + 0x34))(this,aiStack_50 + 6,aiStack_50 + 5);
  iVar5 = *(int *)(this + 0x7f14);
  iVar6 = *(int *)(this + 0x7f10);
  fVar4 = (float)(**(code **)(*(int *)this + 0xb0))(this,iVar3);
  fVar1 = DAT_000a9de4;
  getCropRectAlign(aiStack_50[6],aiStack_50[5],iVar6,iVar5,aiStack_50 + 2,aiStack_50 + 1,aiStack_50,
                   &local_54,0x10,2,iVar3,fVar4 / DAT_000a9de4);
  fVar4 = (float)(**(code **)(*(int *)this + 0xb0))(this,0);
  getCropRectAlign(aiStack_50[0],local_54,aiStack_50[4],aiStack_50[3],&iStack_58,&local_5c,
                   &iStack_60,&local_64,2,2,0,fVar4 / fVar1);
  *(int *)param_1 = iStack_58;
  *(int *)(param_1 + 4) = local_5c;
  *(int *)(param_1 + 8) = iStack_60;
  *(int *)(param_1 + 0xc) = local_64;
  *(int *)(param_1 + 0x10) = aiStack_50[0];
  *(int *)(param_1 + 0x14) = local_54;
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(int *)(param_2 + 8) = aiStack_50[4];
  *(int *)(param_2 + 0xc) = aiStack_50[3];
  *(int *)(param_2 + 0x10) = aiStack_50[4];
  *(int *)(param_2 + 0x14) = aiStack_50[3];
  *(undefined4 *)(param_2 + 0x18) = 0x56595559;
  iVar3 = **(int **)(DAT_000a9de8 + 0xa9dc6) - aiStack_50[7];
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3,aiStack_50[7],0x56595559,param_2 + 0x1c);
  }
  return;
}


