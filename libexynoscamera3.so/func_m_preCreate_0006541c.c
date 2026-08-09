/* Function: m_preCreate   @   0006541c */
/* Signature: undefined __thiscall m_preCreate(ExynosCameraMCPipe * this) */

/* android::ExynosCameraMCPipe::m_preCreate() */

void __thiscall android::ExynosCameraMCPipe::m_preCreate(ExynosCameraMCPipe *this)

{
  int iVar1;
  uint uVar2;
  ExynosCameraNode *pEVar3;
  undefined4 uVar4;
  ExynosCameraMCPipe *pEVar5;
  ExynosCameraNodeJpegHAL *pEVar6;
  int *piVar7;
  int iVar8;
  Thread *pTVar9;
  ExynosCameraList<android::ExynosCameraFrame*> *pEVar10;
  bool bVar11;
  uint *puVar12;
  undefined4 uVar13;
  int iVar14;
  char *pcVar15;
  code *pcVar16;
  int iVar17;
  int *piVar18;
  ExynosCameraMCPipe *pEVar19;
  int iVar20;
  undefined4 uVar21;
  int *local_38;
  int *local_34;
  int *local_30;
  undefined4 local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_00065aec + 0x65434);
  uVar21 = 0x520;
  __android_log_print(3,DAT_00065afc + 0x6545e,DAT_00065b00 + 0x6545c,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_preCreate",0x520);
  iVar20 = 200;
  pEVar19 = this + 0x1650;
  local_38 = (int *)0x0;
  piVar18 = (int *)0x0;
  iVar17 = 0;
  do {
    iVar1 = (**(code **)(*(int *)this + 0x144))(this,*(undefined4 *)(*(int *)pEVar19 + iVar17 * 4));
    if (iVar1 == 1) {
      puVar12 = *(uint **)pEVar19;
      uVar2 = puVar12[iVar17];
      if (uVar2 == 200) {
        if (piVar18 != (int *)0x0) goto LAB_000654a6;
LAB_00065596:
        if (((iVar17 < 1) || (*(int *)(this + *(int *)(*(int *)this + -0xc) + 0x78) == 0)) ||
           (uVar2 != *puVar12)) {
          if ((uVar2 & 0xfffffffe) == 200) {
            pEVar6 = operator_new(0x1584);
            piVar18 = (int *)ExynosCameraNodeJpegHAL::ExynosCameraNodeJpegHAL(pEVar6);
            *(int *)(this + iVar17 * 4 + *(int *)(*(int *)this + -0xc) + 0x78) =
                 (int)piVar18 + *(int *)(*piVar18 + -0xc);
            iVar1 = *(int *)(*(int *)this + -0xc);
            piVar7 = *(int **)(this + iVar17 * 4 + iVar1 + 0x78);
            piVar18 = piVar7;
            local_38 = piVar7;
          }
          else {
            pEVar3 = operator_new(0x11e0);
            uVar4 = ExynosCameraNode::ExynosCameraNode(pEVar3);
            *(undefined4 *)(this + iVar17 * 4 + *(int *)(*(int *)this + -0xc) + 0x78) = uVar4;
            iVar1 = *(int *)(*(int *)this + -0xc);
            piVar7 = *(int **)(this + iVar17 * 4 + iVar1 + 0x78);
          }
          iVar1 = (**(code **)(*piVar7 + 0x10))
                            (piVar7,*(int *)pEVar19 + iVar20,*(undefined4 *)(this + iVar1 + 0xfc0));
          iVar14 = *(int *)(*(int *)this + -0xc);
          if (iVar1 == 0) {
            iVar1 = (**(code **)(**(int **)(this + iVar17 * 4 + iVar14 + 0x78) + 0x24))
                              (*(int **)(this + iVar17 * 4 + iVar14 + 0x78),
                               *(undefined4 *)(*(int *)pEVar19 + iVar17 * 4));
            if (iVar1 == 0) goto LAB_0006570c;
            uVar4 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
            pEVar5 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
            uVar21 = 0x577;
            pcVar15 = (char *)(DAT_00065ba0 + 0x65aae);
            iVar17 = DAT_00065b9c + 0x65ab2;
            goto LAB_00065a62;
          }
          uVar4 = *(undefined4 *)(this + iVar14 + 0xfc0);
          pEVar5 = this + iVar14 + 0x1ac;
          uVar21 = 0x570;
          iVar17 = DAT_00065b98 + 0x65a62;
          goto LAB_00065a60;
        }
        pEVar3 = operator_new(0x11e0);
        uVar4 = ExynosCameraNode::ExynosCameraNode(pEVar3);
        *(undefined4 *)(this + iVar17 * 4 + *(int *)(*(int *)this + -0xc) + 0x78) = uVar4;
        local_2c = 0xffffffff;
        iVar1 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78) + 0x30))
                          (*(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78),&local_2c);
        if ((iVar1 != 0) || (iVar1 = (**(code **)(*(int *)this + 0x144))(this,local_2c), iVar1 == 0)
           ) {
          iVar17 = DAT_00065b8c + 0x65ac2;
          pcVar15 = (char *)(DAT_00065b90 + 0x65ac4);
          uVar4 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
          pEVar5 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
          goto LAB_00065a62;
        }
        iVar1 = (**(code **)(**(int **)(this + iVar17 * 4 + *(int *)(*(int *)this + -0xc) + 0x78) +
                            0x18))(*(int **)(this + iVar17 * 4 + *(int *)(*(int *)this + -0xc) +
                                                    0x78),*(int *)pEVar19 + iVar20,
                                   *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                                   local_2c);
        uVar4 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
        pEVar5 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
        if (iVar1 != 0) {
          uVar21 = 0x55c;
          iVar17 = (int)&DAT_00065aec + DAT_00065b94;
          goto LAB_00065a60;
        }
        uVar13 = *(undefined4 *)(*(int *)pEVar19 + iVar17 * 4);
        uVar21 = 0x561;
        iVar1 = DAT_00065bd4 + 0x65662;
        iVar14 = DAT_00065bd8 + 0x65664;
      }
      else {
        if ((piVar18 == (int *)0x0) || (uVar2 != 0xc9)) goto LAB_00065596;
LAB_000654a6:
        uVar2 = puVar12[iVar17 + 0xcb2];
        pEVar6 = operator_new(0x1584);
        piVar7 = (int *)ExynosCameraNodeJpegHAL::ExynosCameraNodeJpegHAL(pEVar6);
        *(int *)(this + iVar17 * 4 + *(int *)(*(int *)this + -0xc) + 0x78) =
             (int)piVar7 + *(int *)(*piVar7 + -0xc);
        local_2c = 0;
        iVar1 = (**(code **)(*local_38 + 0x34))(piVar18,&local_2c);
        iVar14 = *(int *)(*(int *)this + -0xc);
        if (iVar1 != 0) {
          uVar4 = *(undefined4 *)(this + iVar14 + 0xfc0);
          pEVar5 = this + iVar14 + 0x1ac;
          pcVar15 = "[CAM_ID(%d)][%s]-ERR(%s):jpegNode->gejpegEncoder failed";
          iVar17 = DAT_00065b04 + 0x6593c;
          goto LAB_00065a62;
        }
        iVar1 = (**(code **)(**(int **)(this + iVar17 * 4 + iVar14 + 0x78) + 0x1c))
                          (*(int **)(this + iVar17 * 4 + iVar14 + 0x78),*(int *)pEVar19 + iVar20,
                           *(undefined4 *)(this + iVar14 + 0xfc0),1 < uVar2 - 0xdb,local_2c);
        iVar14 = *(int *)(*(int *)this + -0xc);
        if (iVar1 != 0) {
          uVar4 = *(undefined4 *)(this + iVar14 + 0xfc0);
          pEVar5 = this + iVar14 + 0x1ac;
          uVar21 = 0x53e;
          iVar17 = DAT_00065b40 + 0x65960;
          goto LAB_00065a60;
        }
        piVar7 = *(int **)(this + iVar17 * 4 + iVar14 + 0x78);
        uVar4 = *(undefined4 *)(*(int *)pEVar19 + iVar17 * 4);
        pcVar16 = *(code **)(*piVar7 + 0x28);
        uVar21 = (**(code **)(**(int **)(this + iVar14 + 4) + 0x90))();
        iVar1 = (*pcVar16)(piVar7,uVar4,uVar21);
        uVar4 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
        pEVar5 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
        if (iVar1 != 0) {
          uVar21 = 0x545;
          pcVar15 = (char *)(DAT_00065b88 + 0x65978);
          iVar17 = DAT_00065b84 + 0x6597c;
          goto LAB_00065a62;
        }
        uVar13 = *(undefined4 *)(*(int *)pEVar19 + iVar17 * 4);
        uVar21 = 0x54a;
        iVar1 = DAT_00065bdc + 0x65590;
        iVar14 = DAT_00065be0 + 0x65592;
      }
      __android_log_print(3,iVar1,iVar14,uVar4,pEVar5,"m_preCreate",uVar21,uVar13);
    }
LAB_0006570c:
    iVar20 = iVar20 + 0x100;
    bVar11 = iVar17 < 0x18;
    iVar17 = iVar17 + 1;
  } while (bVar11);
  iVar20 = 0x19c8;
  iVar1 = DAT_00065bb0 + 0x65736;
  iVar14 = DAT_00065bb4 + 0x65738;
  iVar17 = 0;
  do {
    iVar8 = (**(code **)(*(int *)this + 0x144))
                      (this,*(undefined4 *)(*(int *)pEVar19 + iVar17 * 4 + 100));
    if (iVar8 == 1) {
      pEVar3 = operator_new(0x11e0);
      piVar18 = (int *)ExynosCameraNode::ExynosCameraNode(pEVar3);
      *(int **)(this + iVar17 * 4 + 0x1524) = piVar18;
      iVar8 = (**(code **)(*piVar18 + 0x10))
                        (piVar18,*(int *)pEVar19 + iVar20,
                         *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0));
      if (iVar8 != 0) {
        uVar4 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
        pEVar5 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
        uVar21 = 0x589;
        iVar17 = DAT_00065ba4 + 0x659a8;
LAB_00065a60:
        pcVar15 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):Create node fail(Node:%s), ret(%d)";
LAB_00065a62:
        uVar13 = 6;
        goto LAB_00065a64;
      }
      iVar8 = (**(code **)(**(int **)(this + iVar17 * 4 + 0x1524) + 0x24))
                        (*(int **)(this + iVar17 * 4 + 0x1524),
                         *(undefined4 *)(*(int *)pEVar19 + iVar17 * 4 + 100));
      uVar4 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
      pEVar5 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
      if (iVar8 != 0) {
        uVar21 = 0x590;
        iVar17 = DAT_00065ba8 + 0x659c0;
        pcVar15 = (char *)(DAT_00065bac + 0x659c2);
        goto LAB_00065a62;
      }
      __android_log_print(3,iVar1,iVar14,uVar4,pEVar5,"m_preCreate",0x594,*(int *)pEVar19 + iVar20);
    }
    iVar20 = iVar20 + 0x100;
    bVar11 = 0x17 < iVar17;
    iVar17 = iVar17 + 1;
    if (bVar11) {
      pTVar9 = operator_new(0x44);
      android::RefBase::RefBase((RefBase *)(pTVar9 + 0x3c));
      bVar11 = (bool)((char)*(undefined4 *)(DAT_00065bb8 + 0x657f6) + '\x04');
      android::Thread::Thread(pTVar9,bVar11);
      iVar17 = DAT_00065bbc;
      pTVar9[0x38] = (Thread)0x0;
      iVar20 = *(int *)(iVar17 + 0x65816) + 0x50;
      iVar17 = *(int *)(iVar17 + 0x65816) + 0xc;
      *(int *)(pTVar9 + 0x3c) = iVar20;
      *(int *)pTVar9 = iVar17;
      *(ExynosCameraMCPipe **)(pTVar9 + 0x24) = this;
      *(undefined4 *)(pTVar9 + 0x2c) = 0xf0;
      *(undefined4 *)(pTVar9 + 0x30) = 1;
      *(int *)(pTVar9 + 0x28) = DAT_00065bc0 + 0x65836;
      *(undefined4 *)(pTVar9 + 0x34) = 0xfffffff8;
      sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
                ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 4),
                 (ExynosCameraThread *)pTVar9);
      pTVar9 = operator_new(0x44);
      android::RefBase::RefBase((RefBase *)(pTVar9 + 0x3c));
      android::Thread::Thread(pTVar9,bVar11);
      pTVar9[0x38] = (Thread)0x0;
      *(int *)(pTVar9 + 0x3c) = iVar20;
      *(int *)pTVar9 = iVar17;
      *(ExynosCameraMCPipe **)(pTVar9 + 0x24) = this;
      *(undefined4 *)(pTVar9 + 0x2c) = 0xf4;
      *(undefined4 *)(pTVar9 + 0x30) = 1;
      *(int *)(pTVar9 + 0x28) = DAT_00065bc4 + 0x65878;
      *(undefined4 *)(pTVar9 + 0x34) = 0xfffffff8;
      sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
                ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 8),
                 (ExynosCameraThread *)pTVar9);
      iVar17 = *(int *)(this + *(int *)(*(int *)this + -0xc) + 0xfd0);
      pEVar10 = operator_new(0x30);
      if (iVar17 == 1) {
        local_30 = *(int **)(this + 4);
        if (local_30 != (int *)0x0) {
          android::RefBase::incStrong((void *)((int)local_30 + *(int *)(*local_30 + -0xc)));
        }
        ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar10,&local_30);
        *(ExynosCameraList<android::ExynosCameraFrame*> **)
         (this + *(int *)(*(int *)this + -0xc) + 0x2ac) = pEVar10;
        if (local_30 != (int *)0x0) {
          android::RefBase::decStrong((void *)((int)local_30 + *(int *)(*local_30 + -0xc)));
        }
        pEVar10 = operator_new(0x30);
        local_34 = *(int **)(this + 8);
        if (local_34 != (int *)0x0) {
          android::RefBase::incStrong((void *)((int)local_34 + *(int *)(*local_34 + -0xc)));
        }
        ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar10,&local_34);
        *(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1654) = pEVar10;
        if (local_34 != (int *)0x0) {
          android::RefBase::decStrong((void *)((int)local_34 + *(int *)(*local_34 + -0xc)));
        }
      }
      else {
        ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar10);
        *(ExynosCameraList<android::ExynosCameraFrame*> **)
         (this + *(int *)(*(int *)this + -0xc) + 0x2ac) = pEVar10;
        pEVar10 = operator_new(0x30);
        uVar21 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar10);
        *(undefined4 *)(this + 0x1654) = uVar21;
      }
      iVar17 = *(int *)(this + *(int *)(*(int *)this + -0xc) + 0x2ac);
      *(undefined4 *)(iVar17 + 0x20) = 550000000;
      *(undefined4 *)(iVar17 + 0x24) = 0;
      iVar17 = *(int *)(this + 0x1654);
      *(undefined4 *)(iVar17 + 0x20) = 550000000;
      *(undefined4 *)(iVar17 + 0x24) = 0;
      iVar17 = *(int *)(*(int *)this + -0xc);
      uVar4 = *(undefined4 *)(this + iVar17 + 0xfc0);
      (**(code **)(*(int *)this + 0x7c))(this);
      pEVar5 = this + iVar17 + 0x1ac;
      uVar21 = 0x5ae;
      uVar13 = 4;
      iVar17 = DAT_00065bc8 + 0x65a3c;
      pcVar15 = (char *)(DAT_00065bcc + 0x65a3e);
LAB_00065a64:
      __android_log_print(uVar13,iVar17,pcVar15,uVar4,pEVar5,"m_preCreate",uVar21);
      iVar17 = **(int **)(DAT_00065bd0 + 0x65a70) - local_28;
      if (iVar17 != 0) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(iVar17);
      }
      return;
    }
  } while( true );
}


