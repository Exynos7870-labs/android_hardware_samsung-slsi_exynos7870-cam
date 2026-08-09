/* Function: m_selectFlashFrameV2   @   0008ccac */
/* Signature: undefined __thiscall m_selectFlashFrameV2(ExynosCameraFrameSelector * this, int param_1, bool param_2, int param_3, int param_4) */

/* android::ExynosCameraFrameSelector::m_selectFlashFrameV2(int, bool, int, int) */

void __thiscall
android::ExynosCameraFrameSelector::m_selectFlashFrameV2
          (ExynosCameraFrameSelector *this,int param_1,bool param_2,int param_3,int param_4)

{
  bool bVar1;
  ExynosCameraActivityFlash *this_00;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  ExynosCameraFrame *pEVar7;
  undefined *puVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  ExynosCameraFrame *local_a0;
  ExynosCameraBuffer aEStack_9c [72];
  int aiStack_54 [11];
  int local_28;
  
  iVar9 = 0;
  local_28 = **(int **)(DAT_0008cf70 + 0x8ccc0);
  local_a0 = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_9c);
  this_00 = (ExynosCameraActivityFlash *)
            ExynosCamera3RequestResult::getFrameCount(*(ExynosCamera3RequestResult **)(this + 0x6c))
  ;
  iVar2 = (**(code **)(**(int **)(this + 100) + 0xd8))();
  iVar10 = 0;
  if (-0x17 < iVar2) {
    puVar8 = &DAT_0008cf78;
    if (param_2) {
      puVar8 = &DAT_0008cf74;
    }
    iVar10 = 0;
    iVar2 = 0;
    do {
      iVar3 = m_waitAndpopQ(this,(ExynosCameraList *)this,&local_a0,false,param_3);
      if ((iVar3 < 0) || (local_a0 == (ExynosCameraFrame *)0x0)) {
        uVar11 = 0x3c5;
        iVar9 = DAT_0008d018 + 0x8ced6;
        uVar4 = 3;
        iVar2 = DAT_0008d014 + 0x8cedc;
LAB_0008cf4a:
        __android_log_print(uVar4,iVar2,iVar9,"m_selectFlashFrameV2",uVar11,iVar3);
LAB_0008cf50:
        ExynosCameraActivityFlash::resetShotFcount(this_00);
LAB_0008cf54:
        pEVar7 = (ExynosCameraFrame *)0x0;
        goto LAB_0008cf56;
      }
      if (this[0x7c] != (ExynosCameraFrameSelector)0x0) {
        __android_log_print(3,DAT_0008cf7c + 0x8ceec,DAT_0008cf80 + 0x8ceee,"m_selectFlashFrameV2",
                            0x3c9);
        if (local_a0 != (ExynosCameraFrame *)0x0) {
          m_LockedFrameComplete(this,local_a0,param_1,param_2,param_4);
        }
        goto LAB_0008cf50;
      }
      uVar4 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)local_a0);
      iVar3 = DAT_0008d028 + 0x8cd6c;
      __android_log_print(3,iVar3,DAT_0008d02c + 0x8cd76,"m_selectFlashFrameV2",0x3d0,uVar4);
      iVar9 = ExynosCameraActivityFlash::getShotFcount(this_00);
      iVar9 = iVar9 + 1;
      __android_log_print(3,iVar3,"DEBUG(%s):best frame count for flash capture : %d",
                          "m_selectFlashFrameV2",iVar9);
      if (iVar9 < 0) {
        __android_log_print(5,DAT_0008d00c + 0x8cf16,DAT_0008d010 + 0x8cf18,"m_selectFlashFrameV2",
                            0x3d9,uVar4);
        goto LAB_0008cf54;
      }
      if (this[0x7c] != (ExynosCameraFrameSelector)0x0) {
        __android_log_print(3,DAT_0008cfd0 + 0x8cf2e,DAT_0008cfd4 + 0x8cf30,"m_selectFlashFrameV2",
                            0x3df,uVar4);
        goto LAB_0008cf50;
      }
      iVar3 = param_4;
      iVar5 = m_getBufferFromFrame(this,local_a0,param_1,param_2,aEStack_9c,param_4);
      if (iVar5 != 0) {
        iVar3 = param_1;
        __android_log_print(6,DAT_0008d040 + 0x8cdd4,DAT_0008d044 + 0x8cde0,"m_selectFlashFrameV2",
                            1000,param_1,puVar8,aEStack_9c);
      }
      iVar5 = m_isFrameMetaTypeShotExt(this);
      iVar6 = ExynosCameraBuffer::getMetaPlaneIndex(aEStack_9c);
      if (iVar5 == 1) {
        iVar5 = aiStack_54[iVar6];
        if (iVar5 == 0) {
          uVar4 = 0x3f1;
          iVar5 = DAT_0008d030 + 0x8ce2a;
LAB_0008ce36:
          __android_log_print(6,iVar5,"ERR(%s[%d]):selectedBuffer is null","m_selectFlashFrameV2",
                              uVar4,iVar3);
        }
        else {
          iVar10 = *(int *)(iVar5 + 0x29a0);
        }
      }
      else {
        iVar5 = aiStack_54[iVar6];
        if (iVar5 == 0) {
          uVar4 = 0x3f8;
          iVar5 = DAT_0008d03c + 0x8ce38;
          goto LAB_0008ce36;
        }
        iVar10 = *(int *)(iVar5 + 4);
      }
      if (iVar9 != iVar10) {
        if (*(int *)(this + 0x68) == 0) {
          uVar11 = 0x3fe;
          iVar2 = DAT_0008cffc + 0x8cf48;
          iVar9 = DAT_0008d000 + 0x8cf4a;
          uVar4 = 6;
          goto LAB_0008cf4a;
        }
        m_frameComplete(this,local_a0,false,param_1,param_2,param_4,true);
        local_a0 = (ExynosCameraFrame *)0x0;
      }
      if ((1 < iVar9) && (iVar3 = iVar2, iVar9 <= iVar10)) goto LAB_0008cea6;
      iVar3 = iVar2 + 1;
      __android_log_print(3,DAT_0008d034 + 0x8ce86,DAT_0008d038 + 0x8ce88,"m_selectFlashFrameV2",
                          0x40e,iVar3);
      iVar9 = (**(code **)(**(int **)(this + 100) + 0xd8))();
      bVar1 = iVar2 < iVar9 + 0x16;
      iVar2 = iVar3;
    } while (bVar1);
    iVar9 = 0;
LAB_0008cea6:
    if (0x16 < iVar3) {
      __android_log_print(5,DAT_0008d004 + 0x8cebe,DAT_0008d008 + 0x8cec0,"m_selectFlashFrameV2",
                          0x413,iVar3);
    }
  }
  __android_log_print(3,DAT_0008d01c + 0x8cd00,DAT_0008d020 + 0x8cd02,"m_selectFlashFrameV2",0x417,
                      iVar9,iVar10);
  ExynosCameraActivityFlash::resetShotFcount(this_00);
  pEVar7 = local_a0;
LAB_0008cf56:
  if (**(int **)(DAT_0008d024 + 0x8cf5e) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pEVar7);
}


