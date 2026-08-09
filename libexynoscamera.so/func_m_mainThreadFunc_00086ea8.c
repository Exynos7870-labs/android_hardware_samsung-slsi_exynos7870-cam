/* Function: m_mainThreadFunc   @   00086ea8 */
/* Signature: undefined __thiscall m_mainThreadFunc(ExynosCamera * this) */

/* android::ExynosCamera::m_mainThreadFunc() */

void __thiscall android::ExynosCamera::m_mainThreadFunc(ExynosCamera *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint local_14;
  ExynosCameraFrame *local_10;
  int local_c;
  
  local_c = **(int **)(DAT_00086fec + 0x86eb4);
  local_14 = 0;
  local_10 = (ExynosCameraFrame *)0x0;
  if (this[0x54] == (ExynosCamera)0x0) {
    uVar5 = *(undefined4 *)(this + 0x68);
    iVar3 = DAT_00087064 + 0x86f06;
    uVar2 = 3;
    iVar1 = DAT_00087060 + 0x86f0c;
  }
  else {
    iVar1 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                      (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1b0),&local_10);
    if (this[0x9cd] == (ExynosCamera)0x0) {
      if (iVar1 < 0) {
        uVar2 = *(undefined4 *)(this + 0x68);
        if (iVar1 != -0x6e) {
          iVar1 = DAT_00087050 + 0x86f96;
          pcVar4 = (char *)(DAT_00087054 + 0x86f9a);
          goto LAB_00086fce;
        }
        uVar5 = 5;
        pcVar4 = (char *)(DAT_0008705c + 0x86f50);
        iVar1 = DAT_00087058 + 0x86f54;
LAB_00086fd0:
        __android_log_print(uVar5,iVar1,pcVar4,uVar2,this + 0x78,"m_mainThreadFunc");
      }
      else {
        if (local_10 == (ExynosCameraFrame *)0x0) {
          uVar2 = *(undefined4 *)(this + 0x68);
          iVar1 = DAT_00087048 + 0x86f6e;
          pcVar4 = (char *)(DAT_0008704c + 0x86f70);
LAB_00086fce:
          uVar5 = 6;
          goto LAB_00086fd0;
        }
        local_14 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                             ((ExynosCameraGraphicBufferAllocator *)local_10);
        iVar1 = ExynosCamera1Parameters::isFlite3aaOtf(*(ExynosCamera1Parameters **)(this + 0x2c));
        if (iVar1 == 1) {
          iVar1 = m_handlePreviewFrame(this,local_10);
        }
        else {
          iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x10c))();
          if (iVar1 == 1) {
            iVar1 = m_handlePreviewFrameFrontDual(this,local_10);
          }
          else {
            iVar1 = m_handlePreviewFrameFront(this,local_10);
          }
        }
        if (iVar1 < 0) {
          uVar2 = *(undefined4 *)(this + 0x68);
          pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):handle preview frame fail";
          iVar1 = DAT_0008700c + 0x86fd0;
          goto LAB_00086fce;
        }
        if (*(int *)(this + 0x6c) == 0) {
          ExynosCameraList<unsigned_int>::pushProcessQ
                    ((ExynosCameraList<unsigned_int> *)(this + 0x2e0),&local_14);
        }
      }
      uVar2 = 1;
      goto LAB_00086fd6;
    }
    uVar5 = *(undefined4 *)(this + 0x68);
    uVar2 = 4;
    iVar1 = DAT_00087004 + 0x86ef2;
    iVar3 = DAT_00087008 + 0x86ef4;
  }
  __android_log_print(uVar2,iVar1,iVar3,uVar5,this + 0x78,"m_mainThreadFunc");
  uVar2 = 0;
LAB_00086fd6:
  if (**(int **)(DAT_00087068 + 0x86fde) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


