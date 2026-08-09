/* Function: releaseRecordingFrame   @   0008aa10 */
/* Signature: undefined __thiscall releaseRecordingFrame(ExynosCamera * this, void * param_1) */

/* android::ExynosCamera::releaseRecordingFrame(void const*) */

void __thiscall android::ExynosCamera::releaseRecordingFrame(ExynosCamera *this,void *param_1)

{
  ExynosCamera EVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  
  if ((*(ExynosCamera1Parameters **)(this + 0x2c) != (ExynosCamera1Parameters *)0x0) &&
     (iVar2 = ExynosCamera1Parameters::getVisionMode(*(ExynosCamera1Parameters **)(this + 0x2c)),
     iVar2 == 1)) {
    iVar2 = DAT_0008abbc + 0x8ab8a;
    __android_log_print(5,iVar2,DAT_0008abc0 + 0x8ab94,*(undefined4 *)(this + 0x68),this + 0x78,
                        "releaseRecordingFrame",0x485);
                    /* WARNING: Subroutine does not return */
    __android_log_assert(0,iVar2,DAT_0008abc4 + 0x8aba0);
  }
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x4c4));
  EVar1 = this[0x56];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x4c4));
  if (EVar1 == (ExynosCamera)0x0) {
    __android_log_print(5,DAT_0008abc8 + 0x8aa5a,
                        "[CAM_ID(%d)][%s]-WARN(%s[%d]):m_recordingEnabled equals false",
                        *(undefined4 *)(this + 0x68),this + 0x78,"releaseRecordingFrame",0x48d);
  }
  if (*(int *)(this + 0x374) == 0) {
    __android_log_print(5,DAT_0008ac0c + 0x8aa7c,DAT_0008ac10 + 0x8aa7e,*(undefined4 *)(this + 0x68)
                        ,this + 0x78,"releaseRecordingFrame",0x493);
  }
  if (param_1 == (void *)0x0) {
    uVar5 = *(undefined4 *)(this + 0x68);
    iVar2 = DAT_0008ac2c + 0x8aad6;
    uVar7 = 0x49b;
    iVar6 = DAT_0008ac30 + 0x8aada;
LAB_0008aaf6:
    __android_log_print(5,iVar2,iVar6,uVar5,this + 0x78,"releaseRecordingFrame",uVar7);
    return;
  }
  if (*(int *)param_1 != 3) {
    uVar5 = *(undefined4 *)(this + 0x68);
    uVar7 = 0x4a5;
    iVar6 = DAT_0008ac18 + 0x8aaf4;
    iVar2 = DAT_0008ac14 + 0x8aaf8;
    goto LAB_0008aaf6;
  }
  iVar2 = *(int *)((int)param_1 + 4);
  iVar6 = *(int *)(iVar2 + 0x14);
  if (iVar6 < *(int *)(this + 0x358)) {
    if (this[iVar6 + 0x39c] == (ExynosCamera)0x0) {
      if (this[0x354] != (ExynosCamera)0x0) {
        m_releaseRecordingBuffer(this,iVar6);
      }
      *(undefined4 *)(this + iVar6 * 8 + 0x3c0) = 0;
      *(undefined4 *)(this + iVar6 * 8 + 0x3c4) = 0;
      this[iVar6 + 0x39c] = (ExynosCamera)0x1;
      this[0xaec] = (ExynosCamera)0x0;
      if (*(ExynosCamera1Parameters **)(this + 0x2c) != (ExynosCamera1Parameters *)0x0) {
        ExynosCamera1Parameters::setIsFirstStartFlag
                  (*(ExynosCamera1Parameters **)(this + 0x2c),false);
      }
      goto LAB_0008ab24;
    }
    uVar5 = *(undefined4 *)(this + 0x68);
    uVar7 = 0x4ba;
    iVar3 = DAT_0008ac24 + 0x8aabc;
    iVar4 = DAT_0008ac28 + 0x8aabe;
  }
  else {
    uVar5 = *(undefined4 *)(this + 0x68);
    iVar3 = DAT_0008ac1c + 0x8ab1a;
    uVar7 = 0x4b4;
    iVar4 = DAT_0008ac20 + 0x8ab20;
  }
  __android_log_print(5,iVar3,iVar4,uVar5,this + 0x78,"releaseRecordingFrame",uVar7,iVar6);
LAB_0008ab24:
  if (iVar2 != 0) {
    native_handle_close(iVar2);
    native_handle_delete(iVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x000cc080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc084 + 0xcc088))(this,param_1);
  return;
}


