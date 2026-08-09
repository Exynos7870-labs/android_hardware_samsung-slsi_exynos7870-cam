/* Function: m_run   @   0007591c */
/* Signature: undefined __thiscall m_run(ExynosCameraPipeSTK_PREVIEW * this) */

/* android::ExynosCameraPipeSTK_PREVIEW::m_run() */

void __thiscall android::ExynosCameraPipeSTK_PREVIEW::m_run(ExynosCameraPipeSTK_PREVIEW *this)

{
  ExynosCameraFrame *pEVar1;
  int iVar2;
  ExynosCameraPipeSTK_PREVIEW *pEVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  ExynosCameraFrame *local_94;
  ExynosCameraBuffer aEStack_90 [72];
  undefined4 local_48;
  undefined4 uStack_44;
  int local_1c;
  
  local_1c = **(int **)(DAT_00075b7c + 0x7592a);
  local_94 = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_90);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_9c = local_a8;
  uStack_98 = local_a4;
  (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x20))
            (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&local_a8);
  iVar2 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)
                      (this + *(int *)(*(int *)this + -0xc) + 0x2ac),&local_94);
  pEVar1 = local_94;
  if (iVar2 < 0) {
    uVar5 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
    pEVar3 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
    if (iVar2 == -0x6e) {
      __android_log_print(5,DAT_00075c2c + 0x75a26,DAT_00075c30 + 0x75a22,uVar5,pEVar3,"m_run");
      goto LAB_00075b56;
    }
    pcVar8 = (char *)(DAT_00075c28 + 0x75a52);
    iVar7 = DAT_00075c24 + 0x75a56;
LAB_00075b52:
    __android_log_print(6,iVar7,pcVar8,uVar5,pEVar3,"m_run",iVar2);
  }
  else {
    pEVar3 = this + *(int *)(*(int *)this + -0xc);
    if (local_94 == (ExynosCameraFrame *)0x0) {
      uVar5 = *(undefined4 *)(pEVar3 + 0xfc0);
      iVar7 = DAT_00075c20 + 0x75a42;
      iVar2 = DAT_00075c1c + 0x75a46;
    }
    else {
      uVar4 = (**(code **)(*(int *)pEVar3 + 0x84))();
      iVar2 = ExynosCameraFrame::getSrcBuffer(pEVar1,uVar4,aEStack_90);
      pEVar3 = this + *(int *)(*(int *)this + -0xc);
      if (-1 < iVar2) {
        iVar2 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                          (*(ExynosCameraList<unsigned_int> **)(pEVar3 + 0x2ac));
        uVar5 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x154))();
        if (*(int *)(this + 0x24) != 0) {
          if (iVar2 < 5) {
            gettimeofday((timeval *)(this + 0x2c),(__timezone_ptr_t)0x0);
            uVar5 = (**(code **)(this + 0x24))
                              (*(undefined4 *)(this + 0x10),local_48,uStack_44,local_a8,local_a4,
                               0x31324d4e);
            *(undefined4 *)(this + 0x1c) = uVar5;
            gettimeofday((timeval *)(this + 0x34),(__timezone_ptr_t)0x0);
          }
          else {
            iVar7 = *(int *)(*(int *)this + -0xc);
            uVar9 = *(undefined4 *)(this + iVar7 + 0xfc0);
            uVar6 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                              ((ExynosCameraGraphicBufferAllocator *)local_94);
            __android_log_print(5,DAT_00075b88 + 0x75aaa,DAT_00075b8c + 0x75ab0,uVar9,
                                this + iVar7 + 0x1ac,"m_run",0xf6,uVar6,iVar2,uVar5);
          }
        }
        pEVar1 = local_94;
        uVar5 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))
                          (this + *(int *)(*(int *)this + -0xc));
        iVar2 = ExynosCameraFrame::setEntityState(pEVar1,uVar5,3);
        pEVar1 = local_94;
        if (iVar2 < 0) {
          uVar5 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
          pEVar3 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
          pcVar8 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):set entity state fail, ret(%d)";
          iVar2 = 0xfe;
          iVar7 = DAT_00075bd4 + 0x75b52;
        }
        else {
          uVar5 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))
                            (this + *(int *)(*(int *)this + -0xc));
          iVar2 = ExynosCameraFrame::setDstBufferState(pEVar1,uVar5,4,0);
          iVar7 = *(int *)(*(int *)this + -0xc);
          if (iVar2 == 0) {
            ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                      (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + iVar7 + 0x2b0),
                       &local_94);
            goto LAB_00075b56;
          }
          uVar5 = *(undefined4 *)(this + iVar7 + 0xfc0);
          ExynosCameraGraphicBufferAllocator::getGrallocUsage
                    ((ExynosCameraGraphicBufferAllocator *)local_94);
          pEVar3 = this + iVar7 + 0x1ac;
          pcVar8 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):setdst Buffer failed(%d) frame(%d)";
          iVar2 = 0x104;
          iVar7 = DAT_00075b90 + 0x75b2e;
        }
        goto LAB_00075b52;
      }
      uVar5 = *(undefined4 *)(pEVar3 + 0xfc0);
      iVar2 = DAT_00075c14 + 0x75a70;
      iVar7 = DAT_00075c18 + 0x75a74;
    }
    __android_log_print(6,iVar2,iVar7,uVar5,pEVar3 + 0x1ac,"m_run");
  }
LAB_00075b56:
  iVar2 = **(int **)(DAT_00075c34 + 0x75b5e) - local_1c;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


