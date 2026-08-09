/* Function: m_manageOISFrameHoldList   @   00080c90 */
/* Signature: undefined __thiscall m_manageOISFrameHoldList(ExynosCameraFrameSelector * this, ExynosCameraFrame * param_1, int param_2, bool param_3, int param_4) */

/* android::ExynosCameraFrameSelector::m_manageOISFrameHoldList(android::ExynosCameraFrame*, int,
   bool, int) */

void __thiscall
android::ExynosCameraFrameSelector::m_manageOISFrameHoldList
          (ExynosCameraFrameSelector *this,ExynosCameraFrame *param_1,int param_2,bool param_3,
          int param_4)

{
  int iVar1;
  ExynosCameraActivitySpecialCapture *this_00;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int iVar6;
  ExynosCameraList<unsigned_int> *this_01;
  uint uVar7;
  ExynosCameraFrame *local_18c4;
  camera2_dm acStack_18c0 [624];
  uint local_1650;
  ExynosCameraBuffer aEStack_a0 [72];
  int aiStack_58 [13];
  
  iVar1 = **(int **)(DAT_00080eec + 0x80ca6);
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_a0);
  local_18c4 = (ExynosCameraFrame *)0x0;
  this_00 = (ExynosCameraActivitySpecialCapture *)
            ExynosCameraBufferManager::getAllocatedBufferCount
                      (*(ExynosCameraBufferManager **)(this + 0xa4));
  uVar2 = ExynosCameraActivitySpecialCapture::getOISCaptureFcount(this_00);
  iVar3 = m_getBufferFromFrame(this,param_1,param_2,param_3,aEStack_a0,param_4);
  if (iVar3 != 0) {
    puVar5 = &DAT_00080ef4;
    if (param_3) {
      puVar5 = &DAT_00080ef0;
    }
    __android_log_print(6,DAT_00080ef8 + 0x80d0a,
                        "ERR(%s[%d]):m_getBufferFromFrame fail pipeID(%d) BufferType(%s)",
                        "m_manageOISFrameHoldList",0xf2,param_2,puVar5);
  }
  iVar3 = (**(code **)(**(int **)(this + 0x9c) + 0xc))();
  if (iVar3 == 1) {
    iVar3 = ExynosCameraBuffer::getMetaPlaneIndex(aEStack_a0);
    if (aiStack_58[iVar3] == 0) {
      uVar4 = 0xfb;
      iVar3 = DAT_00080f60 + 0x80d64;
      iVar6 = DAT_00080f64 + 0x80d66;
LAB_00080d74:
      __android_log_print(6,iVar3,iVar6,"m_manageOISFrameHoldList",uVar4);
      uVar7 = 0;
    }
    else {
      uVar7 = *(uint *)(aiStack_58[iVar3] + 0x29a0);
    }
  }
  else {
    iVar3 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                      ((ExynosCamera1Parameters *)param_1);
    if (iVar3 == 1) {
      ExynosCameraFrame::getDynamicMeta(param_1,acStack_18c0);
      uVar7 = local_1650;
    }
    else {
      iVar3 = ExynosCameraBuffer::getMetaPlaneIndex(aEStack_a0);
      if (aiStack_58[iVar3] == 0) {
        iVar3 = DAT_00080f58 + 0x80d72;
        uVar4 = 0x106;
        iVar6 = DAT_00080f5c + 0x80d76;
        goto LAB_00080d74;
      }
      uVar7 = *(uint *)(aiStack_58[iVar3] + 4);
    }
  }
  if (uVar2 != 0) {
    iVar3 = (**(code **)(**(int **)(this + 0x9c) + 0x124))();
    if ((uVar2 == uVar7 && iVar3 == 0) ||
       ((iVar3 = (**(code **)(**(int **)(this + 0x9c) + 0x124))(), uVar2 <= uVar7 && (0 < iVar3))))
    {
      uVar4 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)param_1);
      __android_log_print(4,DAT_00080f70 + 0x80dc8,DAT_00080f74 + 0x80dc0,"m_manageOISFrameHoldList"
                          ,0x110,uVar2,uVar7,uVar4);
      this_01 = (ExynosCameraList<unsigned_int> *)(this + 0x68);
      m_pushQ(this,(ExynosCameraList *)this_01,param_1,true);
      iVar3 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ(this_01);
      if (*(int *)(this + 0xb0) < iVar3) {
        iVar3 = m_popQ(this,(ExynosCameraList *)this_01,&local_18c4,true,1);
        if (iVar3 == 0) {
          m_LockedFrameComplete(this,local_18c4,param_2,param_3,param_4);
          local_18c4 = (ExynosCameraFrame *)0x0;
        }
        else {
          __android_log_print(6,DAT_00080f78 + 0x80e0c,DAT_00080f7c + 0x80e0e,
                              "m_manageOISFrameHoldList",0x140,uVar2,uVar7,uVar4);
          (**(code **)(**(int **)(this + 0xa0) + 0x20))();
          ExynosCameraBufferManager::printBufferQState(*(ExynosCameraBufferManager **)(this + 0xa0))
          ;
        }
      }
      goto LAB_00080e80;
    }
    if (uVar2 + 2 < uVar7) {
      m_manageNormalFrameHoldList(this,param_1,param_2,param_3,param_4);
      iVar3 = (**(code **)(**(int **)(this + 0x9c) + 0x124))();
      if (iVar3 == 0) {
        uVar4 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)param_1);
        __android_log_print(4,DAT_00080f68 + 0x80ed4,DAT_00080f6c + 0x80ecc,
                            "m_manageOISFrameHoldList",0x14d,uVar2,uVar7,uVar4);
        (**(code **)(**(int **)(this + 0x9c) + 0x120))(*(int **)(this + 0x9c),0);
      }
      goto LAB_00080e80;
    }
  }
  uVar4 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                    ((ExynosCameraGraphicBufferAllocator *)param_1);
  __android_log_print(4,DAT_00080f80 + 0x80e6e,DAT_00080f84 + 0x80e66,"m_manageOISFrameHoldList",
                      0x152,uVar2,uVar7,uVar4);
  m_LockedFrameComplete(this,param_1,param_2,param_3,param_4);
LAB_00080e80:
  iVar1 = **(int **)(DAT_00080f88 + 0x80e8a) - iVar1;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


