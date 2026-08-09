/* Function: instantOn   @   000635fc */
/* Signature: undefined __thiscall instantOn(ExynosCameraMCPipe * this, int param_1) */

/* android::ExynosCameraMCPipe::instantOn(int) */

void __thiscall android::ExynosCameraMCPipe::instantOn(ExynosCameraMCPipe *this,int param_1)

{
  ExynosCameraFrame *this_00;
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ExynosCameraMCPipe *pEVar5;
  undefined *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  code *pcVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  ExynosCameraFrame *local_a0;
  undefined4 local_9c [29];
  int local_28;
  
  local_28 = **(int **)(DAT_00063904 + 0x63610);
  __android_log_print(3,DAT_00063914 + 0x6363c,DAT_00063918 + 0x6361c,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"instantOn",0x273);
  local_a0 = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_9c);
  iVar2 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                    (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)
                      (this + *(int *)(*(int *)this + -0xc) + 0x2ac));
  if (iVar2 == param_1) {
    iVar9 = 0;
    iVar13 = 0x11c8;
    iVar2 = 0x2f;
    do {
      if (*(int **)(this + iVar2 * 4 + *(int *)(*(int *)this + -0xc)) != (int *)0x0) {
        iVar3 = (**(code **)(**(int **)(this + iVar2 * 4 + *(int *)(*(int *)this + -0xc)) + 0xa4))()
        ;
        if (iVar3 != 0) {
          iVar13 = *(int *)(this + 0x1650) + iVar13;
          uVar8 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
          pEVar5 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
          uVar12 = 0x284;
          pcVar7 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):node(%s) instantOn fail, ret(%d)";
          puVar6 = (undefined *)(DAT_00063924 + 0x6380e);
          goto LAB_0006380c;
        }
        iVar9 = iVar9 + 1;
      }
      iVar3 = iVar2 + -0x1e;
      iVar2 = iVar2 + -1;
      iVar13 = iVar13 + -0x100;
    } while (0 < iVar3);
    if (iVar9 == 0) {
      iVar13 = DAT_000639d0 + 0x63826;
      uVar8 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
      pEVar5 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
      uVar12 = 0x28c;
      iVar2 = DAT_000639cc + 0x6383a;
LAB_00063838:
      __android_log_print(6,iVar2,iVar13,uVar8,pEVar5,"instantOn",uVar12);
    }
    else {
      iVar13 = *(int *)this;
      iVar2 = *(int *)(iVar13 + -0xc);
      if (param_1 < 1) {
LAB_00063766:
        uVar12 = *(undefined4 *)(this + iVar2 + 0xfc0);
        uVar8 = (**(code **)(iVar13 + 0x7c))(this);
        __android_log_print(4,DAT_000639b4 + 0x63790,DAT_000639b8 + 0x63796,uVar12,
                            this + iVar2 + 0x1ac,"instantOn",0x2b2,uVar8,param_1);
      }
      else {
        iVar9 = 0;
        while( true ) {
          iVar13 = ExynosCameraList<android::ExynosCameraFrame*>::popProcessQ
                             (*(ExynosCameraList<android::ExynosCameraFrame*> **)
                               (this + iVar2 + 0x2ac),&local_a0);
          this_00 = local_a0;
          if (iVar13 != 0) {
            pcVar7 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):Wait and pop fail, ret(%d)";
            uVar8 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
            pEVar5 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
            uVar12 = 0x293;
            puVar6 = (undefined *)(DAT_00063968 + 0x63882);
            goto LAB_0006380c;
          }
          if (local_a0 == (ExynosCameraFrame *)0x0) {
            iVar13 = DAT_000639c8 + 0x63894;
            uVar8 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
            pEVar5 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
            uVar12 = 0x298;
            iVar2 = DAT_000639c4 + 0x638a8;
            goto LAB_00063838;
          }
          uVar4 = (**(code **)(*(int *)this + 0x7c))(this);
          iVar13 = ExynosCameraFrame::getSrcBuffer(this_00,uVar4,(ExynosCameraBuffer *)local_9c);
          iVar2 = *(int *)(*(int *)this + -0xc);
          if (iVar13 != 0) break;
          uVar8 = *(undefined4 *)(this + iVar2 + 0xfc0);
          pEVar5 = this + iVar2 + 0x1ac;
          if (*(int *)(this + iVar2 + 0x78) == 0) {
            iVar13 = DAT_000639c0 + 0x638d4;
            uVar12 = 0x2ac;
            iVar2 = DAT_000639bc + 0x638da;
            goto LAB_00063838;
          }
          __android_log_print(3,DAT_000639d8 + 0x63720,DAT_000639dc + 0x63722,uVar8,pEVar5,
                              "instantOn",0x2a3,local_9c[0]);
          piVar11 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78);
          pcVar10 = *(code **)(*piVar11 + 0xc0);
          bVar1 = (bool)(**(code **)(*(int *)this + 0x7c))(this);
          uVar8 = ExynosCameraBuffer::getMetaPlaneIndex((int)local_9c,bVar1);
          iVar13 = (*pcVar10)(piVar11,local_9c,uVar8);
          if (iVar13 != 0) {
            pcVar7 = (char *)(DAT_000639b0 + 0x638ec);
            uVar8 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
            pEVar5 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
            uVar12 = 0x2a7;
            puVar6 = &UNK_00063902 + DAT_000639ac;
            goto LAB_0006380c;
          }
          iVar13 = *(int *)this;
          iVar9 = iVar9 + 1;
          iVar2 = *(int *)(iVar13 + -0xc);
          if (param_1 <= iVar9) goto LAB_00063766;
        }
        uVar8 = *(undefined4 *)(this + iVar2 + 0xfc0);
        pEVar5 = this + iVar2 + 0x1ac;
        pcVar7 = (char *)(DAT_000639a8 + 0x638be);
        uVar12 = 0x29e;
        puVar6 = (undefined *)(DAT_000639a4 + 0x638c6);
LAB_0006380c:
        __android_log_print(6,puVar6,pcVar7,uVar8,pEVar5,"instantOn",uVar12,iVar13);
      }
    }
  }
  else {
    iVar2 = *(int *)(*(int *)this + -0xc);
    uVar12 = *(undefined4 *)(this + iVar2 + 0xfc0);
    uVar8 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                      (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)
                        (this + iVar2 + 0x2ac));
    __android_log_print(6,DAT_0006391c + 0x637d0,DAT_00063920 + 0x637d2,uVar12,this + iVar2 + 0x1ac,
                        "instantOn",0x27b,param_1,uVar8);
  }
  iVar2 = **(int **)(DAT_000639d4 + 0x6384a) - local_28;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


