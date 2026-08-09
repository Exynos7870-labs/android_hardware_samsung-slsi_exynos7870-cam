/* Function: m_facedetectThreadFunc   @   00087e94 */
/* Signature: undefined __thiscall m_facedetectThreadFunc(ExynosCamera * this) */

/* android::ExynosCamera::m_facedetectThreadFunc() */

void __thiscall android::ExynosCamera::m_facedetectThreadFunc(ExynosCamera *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  ExynosCameraFrame *local_1c;
  int local_18;
  
  local_18 = **(int **)(DAT_00088014 + 0x87ea0);
  local_1c = (ExynosCameraFrame *)0x0;
  if (this[0x54] == (ExynosCamera)0x0) {
    uVar5 = *(undefined4 *)(this + 0x68);
    iVar4 = DAT_00088090 + 0x87ef8;
    uVar2 = 3;
    iVar1 = DAT_0008808c + 0x87efe;
  }
  else {
    iVar1 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                      (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x9ac),&local_1c);
    if (this[0x9cd] == (ExynosCamera)0x0) {
      if (iVar1 < 0) {
        if (iVar1 != -0x6e) {
          __android_log_print(6,DAT_00088084 + 0x8800e,DAT_00088088 + 0x88006,
                              *(undefined4 *)(this + 0x68),this + 0x78,"m_facedetectThreadFunc",1);
        }
      }
      else {
        iVar1 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                          (*(ExynosCameraList<unsigned_int> **)(this + 0x9ac));
        if (1 < iVar1) {
          __android_log_print(6,DAT_00088038 + 0x87f4c,
                              "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_facedetectQ  skipped QSize(%d)",
                              *(undefined4 *)(this + 0x68),this + 0x78,"m_facedetectThreadFunc",
                              0x5ff,iVar1);
          if (local_1c != (ExynosCameraFrame *)0x0) {
            ExynosCameraFrame::decRef(local_1c);
            ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
            local_1c = (ExynosCameraFrame *)0x0;
          }
          ExynosCameraList<unsigned_int>::popProcessQ
                    (*(ExynosCameraList<unsigned_int> **)(this + 0x9ac),(uint *)&local_1c);
          iVar1 = iVar1 + -1;
          do {
            if (local_1c != (ExynosCameraFrame *)0x0) {
              ExynosCameraFrame::decRef(local_1c);
              ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
              local_1c = (ExynosCameraFrame *)0x0;
            }
            ExynosCameraList<unsigned_int>::popProcessQ
                      (*(ExynosCameraList<unsigned_int> **)(this + 0x9ac),(uint *)&local_1c);
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        if ((local_1c != (ExynosCameraFrame *)0x0) &&
           (uVar3 = m_doFdCallbackFunc(this,local_1c), 0x7fffffff < uVar3)) {
          __android_log_print(6,DAT_0008807c + 0x87fc4,DAT_00088080 + 0x87fc6,
                              *(undefined4 *)(this + 0x68),this + 0x78,"m_facedetectThreadFunc",
                              0x613,uVar3);
        }
        ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                  (*(ExynosCameraList<unsigned_int> **)(this + 0x9ac));
        if (local_1c != (ExynosCameraFrame *)0x0) {
          ExynosCameraFrame::decRef(local_1c);
          ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
          local_1c = (ExynosCameraFrame *)0x0;
        }
      }
      goto LAB_00087f02;
    }
    uVar5 = *(undefined4 *)(this + 0x68);
    iVar1 = DAT_00088030 + 0x87ee2;
    iVar4 = DAT_00088034 + 0x87ee4;
    uVar2 = 4;
  }
  __android_log_print(uVar2,iVar1,iVar4,uVar5,this + 0x78,"m_facedetectThreadFunc");
LAB_00087f02:
  iVar1 = **(int **)(DAT_00088094 + 0x87f0a) - local_18;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


