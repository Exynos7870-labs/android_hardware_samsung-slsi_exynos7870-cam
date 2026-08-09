/* Function: instantOn   @   0006357c */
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
  
  local_28 = **(int **)(DAT_00063884 + 0x63590);
  __android_log_print(3,DAT_00063894 + 0x635bc,DAT_00063898 + 0x6359c,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"instantOn",0x273);
  local_a0 = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_9c);
  iVar2 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                    (*(ExynosCameraList<unsigned_int> **)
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
          puVar6 = (undefined *)(DAT_000638a4 + 0x6378e);
          goto LAB_0006378c;
        }
        iVar9 = iVar9 + 1;
      }
      iVar3 = iVar2 + -0x1e;
      iVar2 = iVar2 + -1;
      iVar13 = iVar13 + -0x100;
    } while (0 < iVar3);
    if (iVar9 == 0) {
      iVar13 = DAT_00063950 + 0x637a6;
      uVar8 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
      pEVar5 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
      uVar12 = 0x28c;
      iVar2 = DAT_0006394c + 0x637ba;
LAB_000637b8:
      __android_log_print(6,iVar2,iVar13,uVar8,pEVar5,"instantOn",uVar12);
    }
    else {
      iVar13 = *(int *)this;
      iVar2 = *(int *)(iVar13 + -0xc);
      if (param_1 < 1) {
LAB_000636e6:
        uVar12 = *(undefined4 *)(this + iVar2 + 0xfc0);
        uVar8 = (**(code **)(iVar13 + 0x7c))(this);
        __android_log_print(4,DAT_00063934 + 0x63710,DAT_00063938 + 0x63716,uVar12,
                            this + iVar2 + 0x1ac,"instantOn",0x2b2,uVar8,param_1);
      }
      else {
        iVar9 = 0;
        while( true ) {
          iVar13 = ExynosCameraList<unsigned_int>::popProcessQ
                             (*(ExynosCameraList<unsigned_int> **)(this + iVar2 + 0x2ac),
                              (uint *)&local_a0);
          this_00 = local_a0;
          if (iVar13 != 0) {
            pcVar7 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):Wait and pop fail, ret(%d)";
            uVar8 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
            pEVar5 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
            uVar12 = 0x293;
            puVar6 = (undefined *)(DAT_000638e8 + 0x63802);
            goto LAB_0006378c;
          }
          if (local_a0 == (ExynosCameraFrame *)0x0) {
            iVar13 = DAT_00063948 + 0x63814;
            uVar8 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
            pEVar5 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
            uVar12 = 0x298;
            iVar2 = DAT_00063944 + 0x63828;
            goto LAB_000637b8;
          }
          uVar4 = (**(code **)(*(int *)this + 0x7c))(this);
          iVar13 = ExynosCameraFrame::getSrcBuffer(this_00,uVar4,(ExynosCameraBuffer *)local_9c);
          iVar2 = *(int *)(*(int *)this + -0xc);
          if (iVar13 != 0) break;
          uVar8 = *(undefined4 *)(this + iVar2 + 0xfc0);
          pEVar5 = this + iVar2 + 0x1ac;
          if (*(int *)(this + iVar2 + 0x78) == 0) {
            iVar13 = DAT_00063940 + 0x63854;
            uVar12 = 0x2ac;
            iVar2 = DAT_0006393c + 0x6385a;
            goto LAB_000637b8;
          }
          __android_log_print(3,DAT_00063958 + 0x636a0,DAT_0006395c + 0x636a2,uVar8,pEVar5,
                              "instantOn",0x2a3,local_9c[0]);
          piVar11 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78);
          pcVar10 = *(code **)(*piVar11 + 0xc0);
          bVar1 = (bool)(**(code **)(*(int *)this + 0x7c))(this);
          uVar8 = ExynosCameraBuffer::getMetaPlaneIndex((int)local_9c,bVar1);
          iVar13 = (*pcVar10)(piVar11,local_9c,uVar8);
          if (iVar13 != 0) {
            pcVar7 = (char *)(DAT_00063930 + 0x6386c);
            uVar8 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
            pEVar5 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
            uVar12 = 0x2a7;
            puVar6 = &UNK_00063882 + DAT_0006392c;
            goto LAB_0006378c;
          }
          iVar13 = *(int *)this;
          iVar9 = iVar9 + 1;
          iVar2 = *(int *)(iVar13 + -0xc);
          if (param_1 <= iVar9) goto LAB_000636e6;
        }
        uVar8 = *(undefined4 *)(this + iVar2 + 0xfc0);
        pEVar5 = this + iVar2 + 0x1ac;
        pcVar7 = (char *)(DAT_00063928 + 0x6383e);
        uVar12 = 0x29e;
        puVar6 = (undefined *)(DAT_00063924 + 0x63846);
LAB_0006378c:
        __android_log_print(6,puVar6,pcVar7,uVar8,pEVar5,"instantOn",uVar12,iVar13);
      }
    }
  }
  else {
    iVar2 = *(int *)(*(int *)this + -0xc);
    uVar12 = *(undefined4 *)(this + iVar2 + 0xfc0);
    uVar8 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                      (*(ExynosCameraList<unsigned_int> **)(this + iVar2 + 0x2ac));
    __android_log_print(6,DAT_0006389c + 0x63750,DAT_000638a0 + 0x63752,uVar12,this + iVar2 + 0x1ac,
                        "instantOn",0x27b,param_1,uVar8);
  }
  iVar2 = **(int **)(DAT_00063954 + 0x637ca) - local_28;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


