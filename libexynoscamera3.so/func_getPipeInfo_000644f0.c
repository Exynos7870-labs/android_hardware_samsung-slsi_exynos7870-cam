/* Function: getPipeInfo   @   000644f0 */
/* Signature: undefined __thiscall getPipeInfo(ExynosCameraMCPipe * this, int * param_1, int * param_2, int * param_3, int param_4) */

/* android::ExynosCameraMCPipe::getPipeInfo(int*, int*, int*, int) */

void __thiscall
android::ExynosCameraMCPipe::getPipeInfo
          (ExynosCameraMCPipe *this,int *param_1,int *param_2,int *param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  ExynosCameraMCPipe *pEVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 local_20;
  int local_1c;
  
  local_1c = **(int **)(DAT_000646e8 + 0x64500);
  local_20 = 0;
  if (param_4 == 1) {
    pEVar5 = this + *(int *)(*(int *)this + -0xc);
    if (*(int **)(pEVar5 + 0x78) != (int *)0x0) {
      iVar3 = (**(code **)(**(int **)(pEVar5 + 0x78) + 0x54))();
      pEVar5 = this + *(int *)(*(int *)this + -0xc);
      if (iVar3 == 0) {
        iVar3 = (**(code **)(**(int **)(pEVar5 + 0x78) + 0x44))
                          (*(int **)(pEVar5 + 0x78),param_3,&local_20,0);
        if (iVar3 != 0) {
          iVar7 = *(int *)(this + 0x1650) + 200;
          pEVar5 = this + *(int *)(*(int *)this + -0xc);
          uVar4 = *(undefined4 *)(pEVar5 + 0xfc0);
          uVar8 = 0x3cd;
          iVar6 = DAT_00064780 + 0x6467c;
          iVar2 = DAT_00064784 + 0x64680;
LAB_000646c6:
          __android_log_print(6,iVar6,iVar2,uVar4,pEVar5 + 0x1ac,"getPipeInfo",uVar8,iVar7,iVar3);
        }
      }
      else {
        uVar4 = *(undefined4 *)(pEVar5 + 0xfc0);
        iVar7 = *(int *)(this + 0x1650) + 200;
        uVar8 = 0x3c6;
        iVar6 = DAT_0006477c + 0x6459c;
LAB_00064606:
        __android_log_print(6,iVar6,"[CAM_ID(%d)][%s]-ERR(%s[%d]):node(%s) getSize fail, ret(%d)",
                            uVar4,pEVar5 + 0x1ac,"getPipeInfo",uVar8,iVar7,iVar3);
      }
      goto LAB_000646ce;
    }
    uVar4 = *(undefined4 *)(pEVar5 + 0xfc0);
    uVar8 = 0x3bf;
    iVar3 = DAT_00064788 + 0x6462c;
    pcVar1 = (char *)(DAT_0006478c + 0x6462e);
  }
  else {
    if (param_4 != 0) {
      __android_log_print(6,DAT_00064790 + 0x645c4,DAT_00064794 + 0x645c6,
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,"getPipeInfo",1000,param_4);
      goto LAB_000646ce;
    }
    iVar7 = 0x11c8;
    iVar6 = 0x2f;
    pEVar5 = this + *(int *)(*(int *)this + -0xc);
    do {
      if (*(int **)(pEVar5 + iVar6 * 4) != (int *)0x0) {
        iVar3 = (**(code **)(**(int **)(pEVar5 + iVar6 * 4) + 0x54))();
        pEVar5 = this + *(int *)(*(int *)this + -0xc);
        if (iVar3 != 0) {
          uVar4 = *(undefined4 *)(pEVar5 + 0xfc0);
          iVar7 = *(int *)(this + 0x1650) + iVar7;
          uVar8 = 0x3d6;
          iVar6 = DAT_000646f8 + 0x64608;
          goto LAB_00064606;
        }
        iVar3 = (**(code **)(**(int **)(pEVar5 + iVar6 * 4) + 0x44))
                          (*(int **)(pEVar5 + iVar6 * 4),param_3,&local_20,0);
        if (iVar3 == 0) goto LAB_000646ce;
        iVar7 = *(int *)(this + 0x1650) + iVar7;
        pEVar5 = this + *(int *)(*(int *)this + -0xc);
        uVar4 = *(undefined4 *)(pEVar5 + 0xfc0);
        uVar8 = 0x3dd;
        iVar6 = DAT_00064738 + 0x646c6;
        iVar2 = DAT_0006473c + 0x646c8;
        goto LAB_000646c6;
      }
      iVar3 = iVar6 + -0x1e;
      iVar6 = iVar6 + -1;
      iVar7 = iVar7 + -0x100;
    } while (1 < iVar3);
    uVar4 = *(undefined4 *)(pEVar5 + 0xfc0);
    pcVar1 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):all capture m_node is NULL";
    uVar8 = 0x3e5;
    iVar3 = DAT_00064740 + 0x64554;
  }
  __android_log_print(6,iVar3,pcVar1,uVar4,pEVar5 + 0x1ac,"getPipeInfo",uVar8);
LAB_000646ce:
  iVar3 = **(int **)(DAT_00064798 + 0x646d6) - local_1c;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


