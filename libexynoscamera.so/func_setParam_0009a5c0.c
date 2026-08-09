/* Function: setParam   @   0009a5c0 */
/* Signature: undefined __thiscall setParam(ExynosCameraFrameFactory * this, v4l2_streamparm * param_1, uint param_2) */

/* android::ExynosCameraFrameFactory::setParam(v4l2_streamparm*, unsigned int) */

void __thiscall
android::ExynosCameraFrameFactory::setParam
          (ExynosCameraFrameFactory *this,v4l2_streamparm *param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  code *pcVar7;
  v4l2_streamparm *pvVar8;
  undefined4 auStack_d0 [48];
  
  iVar5 = 0xc0;
  piVar1 = *(int **)(this + ((param_2 % 100) % 0x1a) * 4 + 0x108);
  pcVar7 = *(code **)(*piVar1 + 0x5c);
  uVar2 = *(undefined4 *)param_1;
  uVar3 = *(undefined4 *)(param_1 + 4);
  uVar4 = *(undefined4 *)(param_1 + 8);
  puVar6 = auStack_d0;
  pvVar8 = param_1 + 0xc;
  do {
    iVar5 = iVar5 + -4;
    *puVar6 = *(undefined4 *)pvVar8;
    puVar6 = puVar6 + 1;
    pvVar8 = pvVar8 + 4;
  } while (iVar5 != 0);
  (*pcVar7)(piVar1,uVar2,uVar3,uVar4);
  return;
}


