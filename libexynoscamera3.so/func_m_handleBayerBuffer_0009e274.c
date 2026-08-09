/* Function: m_handleBayerBuffer   @   0009e274 */
/* Signature: undefined __thiscall m_handleBayerBuffer(ExynosCamera3 * this, ExynosCameraFrame * param_1) */

/* android::ExynosCamera3::m_handleBayerBuffer(android::ExynosCameraFrame*) */

void __thiscall
android::ExynosCamera3::m_handleBayerBuffer(ExynosCamera3 *this,ExynosCameraFrame *param_1)

{
  int iVar1;
  undefined1 extraout_r2;
  undefined1 extraout_r2_00;
  undefined1 extraout_r2_01;
  undefined1 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined4 uVar9;
  ExynosCameraBufferManager *local_a0;
  int local_9c [29];
  int local_28;
  
  local_28 = **(int **)(DAT_0009e618 + 0x9e288);
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_9c);
  local_a0 = (ExynosCameraBufferManager *)0x0;
  if (param_1 == (ExynosCameraFrame *)0x0) {
    __android_log_print(6,DAT_0009e6f4 + 0x9e2dc,DAT_0009e6f8 + 0x9e2de,*(undefined4 *)(this + 0x88)
                        ,this + 0x8c,"m_handleBayerBuffer",0x17dc);
    goto LAB_0009e32e;
  }
  iVar1 = ExynosCamera3Parameters::isFlite3aaOtf(*(ExynosCamera3Parameters **)(this + 0xc));
  bVar8 = iVar1 != 1;
  if (bVar8) {
    iVar1 = ExynosCameraFrame::getSrcBuffer(param_1,1,(ExynosCameraBuffer *)local_9c);
    uVar2 = extraout_r2_00;
  }
  else {
    iVar1 = ExynosCameraFrame::getDstBuffer(param_1,0,(ExynosCameraBuffer *)local_9c,0);
    uVar2 = extraout_r2;
  }
  uVar7 = (uint)!bVar8;
  uVar6 = (uint)bVar8;
  if (iVar1 == 0) {
    if (local_9c[0] < 0) {
      uVar9 = *(undefined4 *)(this + 0x88);
      uVar5 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)param_1);
      __android_log_print(6,DAT_0009e6ec + 0x9e46a,DAT_0009e6f0 + 0x9e470,uVar9,this + 0x8c,
                          "m_handleBayerBuffer",0x17f6,uVar5,uVar7,uVar6);
      goto LAB_0009e32e;
    }
    if (uVar6 == 1) {
      __android_log_print(5,DAT_0009e638 + 0x9e38c,"[CAM_ID(%d)][%s]-WRN(%s[%d]):Timestamp(%lld)",
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_handleBayerBuffer",0x17fe);
      iVar1 = m_updateTimestamp(this,param_1,(ExynosCameraBuffer *)local_9c,true);
      uVar2 = extraout_r2_01;
      if (iVar1 != 0) {
        uVar5 = *(undefined4 *)(this + 0x88);
        pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):Failed to update time stamp";
        iVar1 = DAT_0009e66c + 0x9e3b6;
        uVar9 = 0x1802;
        goto LAB_0009e32a;
      }
    }
    if (param_1[0x8308] == (ExynosCameraFrame)0x0) {
      if (param_1[0x8309] == (ExynosCameraFrame)0x0) {
        iVar1 = (**(code **)(**(int **)(this + 0xc) + 0x14))();
        if (iVar1 == 0) {
          iVar1 = m_getBufferManager(this,uVar6,&local_a0,uVar7);
          if (iVar1 == 0) {
            if ((local_a0 != (ExynosCameraBufferManager *)0x0) &&
               (iVar1 = ExynosCameraBufferManager::putBuffer(local_a0,local_9c[0],0), iVar1 != 0)) {
              __android_log_print(6,DAT_0009e6dc + 0x9e60c,DAT_0009e6e0 + 0x9e60e,
                                  *(undefined4 *)(this + 0x88),this + 0x8c,"m_handleBayerBuffer",
                                  0x1841,uVar6,uVar7,local_9c[0],iVar1);
            }
            goto LAB_0009e32e;
          }
          uVar5 = *(undefined4 *)(this + 0x88);
          uVar9 = 0x183a;
          iVar1 = DAT_0009e6d4 + 0x9e5cc;
          pcVar3 = (char *)(DAT_0009e6d8 + 0x9e5ce);
          goto LAB_0009e32a;
        }
        iVar1 = ExynosCameraFrameSelector::manageFrameHoldList
                          (*(ExynosCameraFrameSelector **)(this + 0x78),param_1,uVar6,uVar7 == 0,0);
        if (iVar1 == 0) goto LAB_0009e32e;
      }
      else {
        iVar1 = m_sendZSLCaptureResult((ExynosCameraFrame *)this,(uint)param_1,(bool)uVar2);
        if (iVar1 == 0) goto LAB_0009e32e;
        uVar9 = *(undefined4 *)(this + 0x88);
        uVar5 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)param_1);
        __android_log_print(6,DAT_0009e6cc + 0x9e4be,DAT_0009e6d0 + 0x9e4c4,uVar9,this + 0x8c,
                            "m_handleBayerBuffer",0x182a,uVar5,uVar6);
      }
      uVar5 = *(undefined4 *)(this + 0x88);
      uVar9 = 0x184a;
      iVar1 = DAT_0009e6e4 + 0x9e592;
      pcVar3 = (char *)(DAT_0009e6e8 + 0x9e598);
    }
    else {
      uVar4 = *(undefined4 *)(this + 0x88);
      uVar5 = ExynosCamera3Parameters::isFlite3aaOtf(*(ExynosCamera3Parameters **)(this + 0xc));
      uVar9 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)param_1);
      __android_log_print(3,DAT_0009e6ac + 0x9e3f8,DAT_0009e6b0 + 0x9e3fa,uVar4,this + 0x8c,
                          "m_handleBayerBuffer",0x180c,uVar5,uVar6,uVar9);
      iVar1 = m_sendRawCaptureResult(this,param_1,uVar6,uVar7 == 0);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(**(int **)(this + 0xc) + 0x14))();
        if ((iVar1 != 1) || (param_1[0x8304] == (ExynosCameraFrame)0x0)) goto LAB_0009e32e;
        uVar9 = *(undefined4 *)(this + 0x88);
        uVar5 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)param_1);
        __android_log_print(3,DAT_0009e6bc + 0x9e50e,DAT_0009e6c0 + 0x9e50a,uVar9,this + 0x8c,
                            "m_handleBayerBuffer",0x1818,uVar5,uVar6,local_9c[0]);
        iVar1 = ExynosCameraFrameSelector::manageFrameHoldListForDynamicBayer
                          (*(ExynosCameraFrameSelector **)(this + 0x7c),param_1);
        if (iVar1 == 0) goto LAB_0009e32e;
        uVar5 = *(undefined4 *)(this + 0x88);
        ExynosCameraGraphicBufferAllocator::getGrallocUsage
                  ((ExynosCameraGraphicBufferAllocator *)param_1);
        uVar9 = 0x181d;
        pcVar3 = (char *)(DAT_0009e6c8 + 0x9e540);
        iVar1 = DAT_0009e6c4 + 0x9e544;
      }
      else {
        uVar5 = *(undefined4 *)(this + 0x88);
        ExynosCameraGraphicBufferAllocator::getGrallocUsage
                  ((ExynosCameraGraphicBufferAllocator *)param_1);
        uVar9 = 0x1811;
        pcVar3 = (char *)(DAT_0009e6b8 + 0x9e43a);
        iVar1 = DAT_0009e6b4 + 0x9e43e;
      }
    }
  }
  else {
    uVar5 = *(undefined4 *)(this + 0x88);
    ExynosCameraGraphicBufferAllocator::getGrallocUsage
              ((ExynosCameraGraphicBufferAllocator *)param_1);
    uVar9 = 0x17ee;
    iVar1 = DAT_0009e630 + 0x9e32a;
    pcVar3 = (char *)(DAT_0009e634 + 0x9e32c);
  }
LAB_0009e32a:
  __android_log_print(6,iVar1,pcVar3,uVar5,this + 0x8c,"m_handleBayerBuffer",uVar9);
LAB_0009e32e:
  iVar1 = **(int **)(DAT_0009e6fc + 0x9e338) - local_28;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


