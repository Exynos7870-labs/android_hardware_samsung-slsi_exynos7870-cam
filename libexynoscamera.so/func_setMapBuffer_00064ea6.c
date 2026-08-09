/* Function: setMapBuffer   @   00064ea6 */
/* Signature: undefined __stdcall setMapBuffer(ExynosCameraBuffer * param_1, ExynosCameraBuffer * param_2) */

/* android::ExynosCameraMCPipe::setMapBuffer(android::ExynosCameraBuffer*,
   android::ExynosCameraBuffer*) */

uint android::ExynosCameraMCPipe::setMapBuffer
               (ExynosCameraBuffer *param_1,ExynosCameraBuffer *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(*(int *)param_1 + -0xc);
  if ((*(int *)(param_1 + iVar3 + 0x78) == 0) || (*(int *)(param_1 + iVar3 + 8) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_1 + 0x168))(param_1,0);
  }
  iVar3 = 0;
  do {
    iVar4 = iVar3 + 1;
    if (*(int *)((int)&__DT_SYMTAB[0x1c].st_value + *(int *)(param_1 + 0x1650) + iVar3 * 4) == 2) {
      iVar3 = iVar3 * 4 + *(int *)(*(int *)param_1 + -0xc);
      if ((*(int *)(param_1 + iVar3 + 0x7c) != 0) && (*(int *)(param_1 + iVar3 + 0xc) != 0)) {
        uVar2 = (**(code **)(*(int *)param_1 + 0x168))(param_1,iVar4);
        uVar1 = uVar1 | uVar2;
      }
    }
    iVar3 = iVar4;
  } while (iVar4 != 0x11);
  return uVar1;
}


