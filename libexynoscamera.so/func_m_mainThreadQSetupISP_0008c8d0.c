/* Function: m_mainThreadQSetupISP   @   0008c8d0 */
/* Signature: undefined __thiscall m_mainThreadQSetupISP(ExynosCamera * this) */

/* android::ExynosCamera::m_mainThreadQSetupISP() */

void __thiscall android::ExynosCamera::m_mainThreadQSetupISP(ExynosCamera *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ExynosCameraFrame *local_84;
  ExynosCameraBuffer aEStack_80 [116];
  int local_c;
  
  local_c = **(int **)(DAT_0008c9a4 + 0x8c8dc);
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_80);
  local_84 = (ExynosCameraFrame *)0x0;
  iVar1 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1e0),&local_84);
  if (this[0x9cd] == (ExynosCamera)0x0) {
    if (iVar1 < 0) {
      uVar4 = *(undefined4 *)(this + 0x68);
      uVar5 = 0x8cd;
      iVar1 = DAT_0008c9d0 + 0x8c95e;
      iVar3 = DAT_0008c9d4 + 0x8c960;
LAB_0008c95e:
      uVar2 = 6;
      goto LAB_0008c960;
    }
    if (local_84 == (ExynosCameraFrame *)0x0) {
      uVar4 = *(undefined4 *)(this + 0x68);
      iVar1 = DAT_0008c9c8 + 0x8c940;
      uVar5 = 0x8d2;
      iVar3 = DAT_0008c9cc + 0x8c944;
      goto LAB_0008c95e;
    }
  }
  else {
    uVar4 = *(undefined4 *)(this + 0x68);
    uVar2 = 4;
    uVar5 = 0x8c9;
    iVar3 = DAT_0008c9c4 + 0x8c91a;
    iVar1 = DAT_0008c9c0 + 0x8c91e;
LAB_0008c960:
    __android_log_print(uVar2,iVar1,iVar3,uVar4,this + 0x78,"m_mainThreadQSetupISP",uVar5);
    if (local_84 == (ExynosCameraFrame *)0x0) goto LAB_0008c97a;
  }
  ExynosCameraFrame::decRef(local_84);
  ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
  local_84 = (ExynosCameraFrame *)0x0;
LAB_0008c97a:
  iVar1 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                    (*(ExynosCameraList<unsigned_int> **)(this + 0x1e0));
  if (**(int **)(DAT_0008c9d8 + 0x8c994) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0 < iVar1);
  }
  return;
}


