/* Function: destroy   @   00061a84 */
/* Signature: undefined __thiscall destroy(ExynosCameraMCPipe * this) */

/* android::ExynosCameraMCPipe::destroy() */

int __thiscall android::ExynosCameraMCPipe::destroy(ExynosCameraMCPipe *this)

{
  int *piVar1;
  int iVar2;
  ExynosCameraMCPipe *pEVar3;
  void *pvVar4;
  ExynosCameraList<android::ExynosCameraFrame*> *this_00;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  ExynosCameraMCPipe *pEVar13;
  int iVar14;
  
  __android_log_print(3,DAT_00061d30 + 0x61ab4,DAT_00061d34 + 0x61ab2,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"destroy",0x57);
  pEVar13 = this + 0x1650;
  iVar11 = 0x18c8;
  iVar9 = DAT_00061d7c + 0x61aca;
  iVar8 = DAT_00061d80 + 0x61acc;
  iVar14 = 0;
  do {
    iVar12 = iVar14 + 0x18;
    piVar1 = *(int **)(this + iVar14 * 4 + *(int *)(*(int *)this + -0xc) + 0xd8);
    if (piVar1 != (int *)0x0) {
      if (((iVar12 < 1) || (*(int *)(this + *(int *)(*(int *)this + -0xc) + 0x78) == 0)) ||
         (**(int **)pEVar13 != (*(int **)pEVar13)[iVar14 + 0x18])) {
        iVar2 = (**(code **)(*piVar1 + 0x2c))();
        iVar6 = *(int *)(*(int *)this + -0xc);
        pEVar3 = this + iVar6;
        if (iVar2 != 0) {
          uVar5 = *(undefined4 *)(pEVar3 + 0xfc0);
          iVar11 = *(int *)pEVar13 + iVar11;
          uVar10 = 0x66;
          pcVar7 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):Main node(%s) close fail, ret(%d)";
          iVar8 = DAT_00061d38 + 0x61cec;
          goto LAB_00061d1a;
        }
        piVar1 = *(int **)(pEVar3 + iVar14 * 4 + 0xd8);
        if (piVar1 != (int *)0x0) goto LAB_00061b28;
      }
      else {
LAB_00061b28:
        (**(code **)(*piVar1 + 4))();
        *(undefined4 *)(this + iVar14 * 4 + *(int *)(*(int *)this + -0xc) + 0xd8) = 0;
        iVar6 = *(int *)(*(int *)this + -0xc);
      }
      __android_log_print(3,iVar9,iVar8,*(undefined4 *)(this + iVar6 + 0xfc0),this + iVar6 + 0x1ac,
                          "destroy",0x6d,*(int *)pEVar13 + iVar11,
                          *(undefined4 *)(this + iVar14 * 4 + iVar6 + 0x1a0));
    }
    iVar14 = iVar14 + -1;
    iVar11 = iVar11 + -0x100;
  } while (0 < iVar12);
  pEVar3 = this + 0x1584;
  iVar11 = 0x31c8;
  iVar8 = 0x19;
  iVar14 = DAT_00061d8c + 0x61ba6;
  iVar9 = DAT_00061d90 + 0x61ba8;
  do {
    if (*(int **)pEVar3 != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)pEVar3 + 0x2c))();
      if (iVar2 != 0) {
        iVar11 = *(int *)pEVar13 + iVar11;
        pEVar3 = this + *(int *)(*(int *)this + -0xc);
        uVar5 = *(undefined4 *)(pEVar3 + 0xfc0);
        uVar10 = 0x76;
        pcVar7 = (char *)(DAT_00061d88 + 0x61d18);
        iVar8 = DAT_00061d84 + 0x61d1c;
LAB_00061d1a:
        __android_log_print(6,iVar8,pcVar7,uVar5,pEVar3 + 0x1ac,"destroy",uVar10,iVar11,iVar2);
        return iVar2;
      }
      if (*(int **)pEVar3 != (int *)0x0) {
        (**(code **)(**(int **)pEVar3 + 4))();
        *(undefined4 *)pEVar3 = 0;
      }
      __android_log_print(3,iVar14,iVar9,
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,"destroy",0x7b,
                          *(int *)pEVar13 + iVar11,*(undefined4 *)(pEVar3 + 200));
    }
    iVar8 = iVar8 + -1;
    pEVar3 = pEVar3 + -4;
    iVar11 = iVar11 + -0x100;
    if (iVar8 < 1) {
      __android_log_print(3,DAT_00061d94 + 0x61c2e,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):Node destroyed",
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,"destroy",0x7f);
      if (*(ExynosCameraList<unsigned_int> **)(this + *(int *)(*(int *)this + -0xc) + 0x2ac) !=
          (ExynosCameraList<unsigned_int> *)0x0) {
        ExynosCameraList<unsigned_int>::release
                  (*(ExynosCameraList<unsigned_int> **)
                    (this + *(int *)(*(int *)this + -0xc) + 0x2ac));
        if (*(ExynosCameraList<android::ExynosCameraFrame*> **)
             (this + *(int *)(*(int *)this + -0xc) + 0x2ac) !=
            (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
          pvVar4 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                                     (*(ExynosCameraList<android::ExynosCameraFrame*> **)
                                       (this + *(int *)(*(int *)this + -0xc) + 0x2ac));
          operator_delete(pvVar4);
          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x2ac) = 0;
        }
      }
      if (*(ExynosCameraList<unsigned_int> **)(this + 0x1654) !=
          (ExynosCameraList<unsigned_int> *)0x0) {
        ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x1654))
        ;
        this_00 = *(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1654);
        if (this_00 != (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
          pvVar4 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList(this_00)
          ;
          operator_delete(pvVar4);
          *(undefined4 *)(this + 0x1654) = 0;
        }
      }
      iVar11 = *(int *)(*(int *)this + -0xc);
      uVar10 = *(undefined4 *)(this + iVar11 + 0xfc0);
      uVar5 = (**(code **)(*(int *)this + 0x7c))(this);
      __android_log_print(4,DAT_00061dc8 + 0x61cbe,DAT_00061dcc + 0x61cc0,uVar10,
                          this + iVar11 + 0x1ac,"destroy",0x8b,uVar5);
      return 0;
    }
  } while( true );
}


