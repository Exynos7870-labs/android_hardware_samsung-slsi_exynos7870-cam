/* Function: m_setSetfile   @   0006a290 */
/* Signature: undefined __thiscall m_setSetfile(ExynosCameraMCPipe * this, ExynosCameraNode * param_1, uint param_2) */

/* android::ExynosCameraMCPipe::m_setSetfile(android::ExynosCameraNode*, unsigned int) */

void __thiscall
android::ExynosCameraMCPipe::m_setSetfile
          (ExynosCameraMCPipe *this,ExynosCameraNode *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  ExynosCameraMCPipe *pEVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_20;
  int local_1c;
  
  local_1c = **(int **)(DAT_0006a4bc + 0x6a2a2);
  local_20 = 0;
  iVar1 = *(int *)(*(int *)this + -0xc);
  (**(code **)(**(int **)(this + iVar1 + 4) + 0xac))
            (*(int **)(this + iVar1 + 4),*(int *)(this + iVar1 + 0xfd0) != 0,this + iVar1 + 0x1148,
             &local_20);
  iVar1 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x74))();
  if (iVar1 == 1) {
    iVar1 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x7c))();
    if ((iVar1 == 1) && ((param_2 % 100) % 0x1a == 1)) {
      iVar1 = (**(code **)(*(int *)param_1 + 0x74))
                        (param_1,0x9a1033,
                         *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x1148));
      if (iVar1 == 0) goto LAB_0006a4a2;
      iVar2 = *(int *)(*(int *)this + -0xc);
      uVar4 = *(undefined4 *)(this + iVar2 + 0x1148);
      uVar5 = *(undefined4 *)(this + iVar2 + 0xfc0);
      pEVar3 = this + iVar2 + 0x1ac;
      uVar6 = 0xc82;
      iVar2 = DAT_0006a514 + 0x6a376;
    }
    else {
      iVar1 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x80))();
      if ((iVar1 == 1) && ((param_2 % 100) % 0x1a == 4)) {
        iVar1 = (**(code **)(*(int *)param_1 + 0x74))
                          (param_1,0x9a1033,
                           *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x1148));
        if (iVar1 == 0) goto LAB_0006a4a2;
        iVar2 = *(int *)(*(int *)this + -0xc);
        uVar4 = *(undefined4 *)(this + iVar2 + 0x1148);
        uVar5 = *(undefined4 *)(this + iVar2 + 0xfc0);
        pEVar3 = this + iVar2 + 0x1ac;
        uVar6 = 0xc88;
        iVar2 = DAT_0006a510 + 0x6a416;
      }
      else {
        iVar1 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x84))();
        if (((iVar1 != 1) || ((param_2 % 100) % 0x1a != 9)) ||
           (iVar1 = (**(code **)(*(int *)param_1 + 0x74))(param_1,0x9a1036,local_20), iVar1 == 0))
        goto LAB_0006a4a2;
        iVar2 = *(int *)(*(int *)this + -0xc);
        uVar4 = *(undefined4 *)(this + iVar2 + 0x1148);
        uVar5 = *(undefined4 *)(this + iVar2 + 0xfc0);
        pEVar3 = this + iVar2 + 0x1ac;
        uVar6 = 0xc8e;
        iVar2 = DAT_0006a4d0 + 0x6a498;
      }
    }
    __android_log_print(6,iVar2,"[CAM_ID(%d)][%s]-ERR(%s[%d]):setControl(%d) fail(ret = %d)",uVar5,
                        pEVar3,"m_setSetfile",uVar6,uVar4,iVar1);
  }
  else {
    uVar4 = mergeSetfileYuvRange(*(int *)(this + *(int *)(*(int *)this + -0xc) + 0x1148),local_20);
    *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x1148) = uVar4;
  }
LAB_0006a4a2:
  iVar1 = **(int **)(DAT_0006a518 + 0x6a4aa) - local_1c;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


