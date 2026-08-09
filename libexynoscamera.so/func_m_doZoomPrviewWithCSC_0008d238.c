/* Function: m_doZoomPrviewWithCSC   @   0008d238 */
/* Signature: undefined __thiscall m_doZoomPrviewWithCSC(ExynosCamera * this, int param_1, int param_2, ExynosCameraFrame * param_3) */

/* android::ExynosCamera::m_doZoomPrviewWithCSC(int, int, android::ExynosCameraFrame*) */

void __thiscall
android::ExynosCamera::m_doZoomPrviewWithCSC
          (ExynosCamera *this,int param_1,int param_2,ExynosCameraFrame *param_3)

{
  ExynosCameraFrame *pEVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int local_124;
  int local_120;
  int local_11c;
  ExynosCameraFrame *local_118;
  ExynosCameraFrame *local_114;
  uint local_110;
  int local_10c;
  undefined4 auStack_108 [15];
  undefined4 auStack_cc [12];
  undefined4 local_9c;
  int local_98;
  int aiStack_58 [12];
  int local_28;
  
  local_28 = **(int **)(DAT_0008d678 + 0x8d24c);
  local_114 = param_3;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)&local_9c);
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)&local_110);
  local_124 = -1;
  (**(code **)(**(int **)(this + 0x2c) + 0x40))();
  (**(code **)(**(int **)(this + 0x2c) + 0x20))(*(int **)(this + 0x2c),&local_120,&local_11c);
  iVar2 = ExynosCamera1Parameters::getPreviewSizeChanged(*(ExynosCamera1Parameters **)(this + 0x2c))
  ;
  if (iVar2 == 1) {
    uVar8 = *(undefined4 *)(this + 0x68);
    iVar2 = DAT_0008d74c + 0x8d2a4;
    iVar6 = DAT_0008d750 + 0x8d2a6;
    uVar3 = 5;
  }
  else {
    iVar2 = ExynosCamera1Parameters::getPreviewSizeChanged
                      (*(ExynosCamera1Parameters **)(this + 0x2c));
    if (((iVar2 == 0) && (*(int *)(this + 0xb2c) != local_120)) &&
       (*(int *)(this + 0xb30) != local_11c)) {
      __android_log_print(4,DAT_0008d694 + 0x8d2f4,DAT_0008d698 + 0x8d2f2,
                          *(undefined4 *)(this + 0x68));
      *(int *)(this + 0xb2c) = local_120;
      *(int *)(this + 0xb30) = local_11c;
    }
    iVar2 = (**(code **)(**(int **)(this + 0x2c) + 0x10c))();
    if (iVar2 != 0) goto LAB_0008d36a;
    uVar4 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),9);
    uVar8 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),9);
    local_9c = 0xffffffff;
    iVar2 = ExynosCameraFrame::getDstBuffer(local_114,param_1,(ExynosCameraBuffer *)&local_9c,uVar4)
    ;
    if (iVar2 != 0) {
      uVar8 = *(undefined4 *)(this + 0x68);
      iVar2 = DAT_0008d69c + 0x8d362;
      pcVar7 = (char *)(DAT_0008d6a0 + 0x8d364);
LAB_0008d364:
      __android_log_print(6,iVar2,pcVar7,uVar8);
      goto LAB_0008d36a;
    }
    iVar2 = aiStack_58[local_98];
    if (iVar2 == 0) {
      uVar8 = *(undefined4 *)(this + 0x68);
      iVar6 = DAT_0008d748 + 0x8d53c;
      iVar2 = DAT_0008d744 + 0x8d540;
    }
    else {
      if ((*(int *)(iVar2 + 0x2c) == local_120) &&
         (iVar6 = *(int *)(iVar2 + 0x30), iVar6 == local_11c)) {
        *(int *)(this + 0xb2c) = *(int *)(iVar2 + 0x2c);
        *(int *)(this + 0xb30) = iVar6;
        goto LAB_0008d36a;
      }
      iVar2 = -1;
      while( true ) {
        local_110 = 0xfffffffe;
        iVar6 = ExynosCameraBufferManager::getNumOfAvailableBuffer
                          (*(ExynosCameraBufferManager **)(this + 0x328));
        if (0 < iVar6) {
          ExynosCameraBufferManager::getBuffer
                    (*(ExynosCameraBufferManager **)(this + 0x328),&local_124,2,&local_110);
        }
        if (local_110 < 0x80000000) break;
        usleep(5000);
        if (iVar2 + 2 == ((iVar2 + 2) / 0x14) * 0x14) {
          uVar3 = *(undefined4 *)(this + 0x68);
          ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                    (*(ExynosCameraList<unsigned_int> **)(this + 0xb34));
          __android_log_print(5,DAT_0008d758 + 0x8d440,DAT_0008d75c + 0x8d434,uVar3);
          ExynosCameraBufferManager::dump(*(ExynosCameraBufferManager **)(this + 0x328));
        }
        iVar2 = iVar2 + 1;
        if ((0x256 < iVar2) || (iVar6 = previewEnabled(this), iVar6 == 1)) break;
      }
      pEVar1 = local_114;
      if (local_124 != -1) {
        iVar2 = 0;
        ExynosCameraFrame::setSrcRect(local_114,param_2,0,0);
        ExynosCameraFrame::setDstRect(pEVar1,param_2,0,0);
        uVar4 = m_setupEntity(this,param_2,pEVar1,(ExynosCameraBuffer *)&local_9c,
                              (ExynosCameraBuffer *)&local_110);
        if (0x7fffffff < uVar4) {
          __android_log_print(6,DAT_0008d6a4 + 0x8d4d6,DAT_0008d6a8 + 0x8d4d8,
                              *(undefined4 *)(this + 0x68));
        }
        (**(code **)(**(int **)(this + 0x30) + 0x44))
                  (*(int **)(this + 0x30),*(undefined4 *)(this + 0xb34),param_2);
        (**(code **)(**(int **)(this + 0x30) + 0x40))(*(int **)(this + 0x30),&local_114,param_2);
        local_118 = (ExynosCameraFrame *)0x0;
        do {
          uVar4 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                            (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0xb34),
                             &local_118);
          if ((0x62 < iVar2) || (uVar4 != 0xffffff92)) {
            if (uVar4 < 0x80000000) goto LAB_0008d58e;
            break;
          }
          iVar2 = iVar2 + 1;
        } while (this[0x9cd] != (ExynosCamera)0x1);
        __android_log_print(5,DAT_0008d6ac + 0x8d58c,
                            "[CAM_ID(%d)][%s]-WARN(%s[%d]):GSC wait and pop return, ret(%d)",
                            *(undefined4 *)(this + 0x68));
LAB_0008d58e:
        if (local_118 == (ExynosCameraFrame *)0x0) {
          uVar8 = *(undefined4 *)(this + 0x68);
          pcVar7 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):doneFrame is NULL";
          iVar2 = DAT_0008d708 + 0x8d60a;
        }
        else {
          __aeabi_memcpy(auStack_cc[local_10c],aiStack_58[local_98],0x34);
          iVar2 = (**(code **)(**(int **)(this + 0x2c) + 0x10c))();
          if ((iVar2 != 1) || (*(int *)(this + 0x6c) != 1)) {
            (**(code **)(**(int **)(this + 0x328) + 0x2c))(*(int **)(this + 0x328),local_9c,0);
          }
          iVar2 = ExynosCameraFrame::setDstBufferState(local_114,param_1,1,uVar8);
          uVar4 = local_110;
          pEVar1 = local_114;
          if (iVar2 == 0) {
            iVar2 = 0x6c;
            puVar5 = auStack_108;
            puVar9 = (undefined4 *)&stack0xfffffe60;
            do {
              iVar2 = iVar2 + -4;
              *puVar9 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar9 = puVar9 + 1;
            } while (iVar2 != 0);
            uVar4 = ExynosCameraFrame::setDstBuffer(pEVar1,param_1,uVar4,local_10c);
            if (0x7fffffff < uVar4) {
              __android_log_print(6,DAT_0008d6f8 + 0x8d64a,DAT_0008d6fc + 0x8d64c,
                                  *(undefined4 *)(this + 0x68));
            }
            iVar2 = ExynosCameraFrame::setDstBufferState(local_114,param_1,4,uVar8);
            if (iVar2 == 0) goto LAB_0008d36a;
            uVar8 = *(undefined4 *)(this + 0x68);
            iVar2 = DAT_0008d700 + 0x8d670;
            pcVar7 = (char *)(DAT_0008d704 + 0x8d676);
          }
          else {
            uVar8 = *(undefined4 *)(this + 0x68);
            iVar2 = DAT_0008d6f0 + 0x8d5ea;
            pcVar7 = (char *)(DAT_0008d6f4 + 0x8d5f2);
          }
        }
        goto LAB_0008d364;
      }
      (**(code **)(**(int **)(this + 0x328) + 0x2c))(*(int **)(this + 0x328),local_9c,0);
      uVar8 = *(undefined4 *)(this + 0x68);
      iVar6 = DAT_0008d740 + 0x8d564;
      iVar2 = DAT_0008d73c + 0x8d568;
    }
    uVar3 = 6;
  }
  __android_log_print(uVar3,iVar2,iVar6,uVar8);
LAB_0008d36a:
  iVar2 = **(int **)(DAT_0008d754 + 0x8d374) - local_28;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


