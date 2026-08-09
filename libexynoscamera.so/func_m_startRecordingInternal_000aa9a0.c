/* Function: m_startRecordingInternal   @   000aa9a0 */
/* Signature: undefined __thiscall m_startRecordingInternal(ExynosCamera * this) */

/* android::ExynosCamera::m_startRecordingInternal() */

void __thiscall android::ExynosCamera::m_startRecordingInternal(ExynosCamera *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  ExynosCamera *pEVar6;
  int iVar7;
  undefined4 uVar8;
  ExynosCamera *pEVar9;
  undefined4 uVar10;
  int local_60;
  int iStack_5c;
  int local_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  int local_28;
  
  iStack_54 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = **(int **)(DAT_000aacd8 + 0xaa9b6);
  local_40 = 0;
  local_30 = 0;
  local_58 = 0;
  local_48 = 0;
  local_60 = 0;
  iStack_5c = 0;
  iStack_3c = iStack_54;
  uStack_38 = uStack_50;
  uStack_34 = uStack_4c;
  (**(code **)(**(int **)(this + 0x2c) + 0x18c))(*(int **)(this + 0x2c),&iStack_5c,&local_60);
  pEVar9 = this + 0x78;
  iVar4 = local_60;
  __android_log_print(3,DAT_000aacf8 + 0xaaa04,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):videoSize = %d x %d",
                      *(undefined4 *)(this + 0x68),pEVar9,"m_startRecordingInternal",0x7df,iStack_5c
                      ,local_60);
  this[0x354] = (ExynosCamera)0x1;
  iVar1 = ExynosCamera1Parameters::doCscRecording(*(ExynosCamera1Parameters **)(this + 0x2c));
  if (iVar1 == 1) {
    uVar8 = *(undefined4 *)(this + 0x68);
    iVar7 = DAT_000aad3c + 0xaaa28;
    uVar2 = *(undefined4 *)(**(int **)(this + 0xb20) + 0x3a4);
    *(undefined4 *)(this + 0x358) = uVar2;
    uVar10 = 0x7e4;
    iVar1 = DAT_000aad38 + 0xaaa3c;
  }
  else {
    this[0x354] = (ExynosCamera)0x0;
    iVar4 = *(int *)(**(int **)(this + 0xb20) + 0x394);
    *(int *)(this + 0x358) = iVar4;
    uVar8 = *(undefined4 *)(this + 0x68);
    uVar2 = *(undefined4 *)(**(int **)(this + 0xb20) + 0x3a4);
    uVar10 = 0x7e9;
    iVar7 = DAT_000aad34 + 0xaaa6c;
    iVar1 = DAT_000aad30 + 0xaaa6e;
  }
  __android_log_print(4,iVar1,iVar7,uVar8,pEVar9,"m_startRecordingInternal",uVar10,uVar2,iVar4);
  iVar1 = 0;
  for (iVar7 = *(int *)(*(int *)(this + 0x1ac) + 8); iVar7 != *(int *)(this + 0x1ac);
      iVar7 = *(int *)(iVar7 + 8)) {
    iVar1 = iVar1 + 1;
  }
  uVar2 = 0x7ee;
  __android_log_print(3,DAT_000aad40 + 0xaaaa4,DAT_000aad44 + 0xaaa9a,*(undefined4 *)(this + 0x68),
                      pEVar9,"m_startRecordingInternal",0x7ee,iVar1,iVar4);
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x2cc));
  uVar3 = m_clearList(this,(List *)(this + 0x1a8));
  if (0x7fffffff < uVar3) {
    __android_log_print(6,DAT_000aad48 + 0xaaacc,DAT_000aad4c + 0xaaace,*(undefined4 *)(this + 0x68)
                        ,pEVar9,"m_startRecordingInternal",uVar2,iVar1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x2cc));
  iVar4 = 0;
  for (iVar1 = *(int *)(*(int *)(this + 0x1ac) + 8); iVar1 != *(int *)(this + 0x1ac);
      iVar1 = *(int *)(iVar1 + 8)) {
    iVar4 = iVar4 + 1;
  }
  __android_log_print(3,DAT_000aad50 + 0xaab08,DAT_000aad54 + 0xaaafe,*(undefined4 *)(this + 0x68),
                      pEVar9,"m_startRecordingInternal",0x7f6,iVar4);
  iVar4 = *(int *)(this + 0x358);
  if (0 < iVar4) {
    pEVar6 = this + 0x3c0;
    iVar1 = 0;
    do {
      *(undefined4 *)pEVar6 = 0;
      *(undefined4 *)(pEVar6 + 4) = 0;
      pEVar6 = pEVar6 + 8;
      this[iVar1 + 0x39c] = (ExynosCamera)0x1;
      iVar1 = iVar1 + 1;
      iVar4 = *(int *)(this + 0x358);
    } while (iVar1 < iVar4);
  }
  if (*(int *)(this + 0x374) != 0) {
    (**(code **)(*(int *)(this + 0x374) + 0xc))();
    iVar4 = *(int *)(this + 0x358);
    *(undefined4 *)(this + 0x374) = 0;
  }
  piVar5 = (int *)(**(code **)(this + 400))(0xffffffff,8,iVar4,*(undefined4 *)(this + 0x194));
  *(int **)(this + 0x374) = piVar5;
  if ((piVar5 == (int *)0x0) || (*piVar5 == -1)) {
    __android_log_print(6,DAT_000aad68 + 0xaacaa,DAT_000aad6c + 0xaacb0,*(undefined4 *)(this + 0x68)
                        ,pEVar9,"m_startRecordingInternal",0x805,8);
  }
  else {
    *(undefined4 *)(this + 0x388) = 0;
    *(undefined4 *)(this + 0x38c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(this + 0x390) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(this + 0x394) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(this + 0x378) = 0;
    *(undefined4 *)(this + 0x37c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(this + 0x380) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(this + 900) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (0 < *(int *)(this + 0x358)) {
      iVar4 = 0;
      do {
        (this + 0x378)[iVar4] = (ExynosCamera)0x1;
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(this + 0x358));
    }
    if (this[0x354] != (ExynosCamera)0x0) {
      uVar3 = (iStack_5c + 0xf + ((uint)(iStack_5c + 0xf >> 0x1f) >> 0x1c)) * 0x10 & 0xffffff00;
      iVar4 = local_60 / 2 + 0xf;
      local_58 = uVar3 * ((int)(local_60 + 0xf + ((uint)(local_60 + 0xf >> 0x1f) >> 0x1c)) >> 4) +
                 0x100;
      iStack_54 = ((int)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x1c)) >> 4) * uVar3 + 0x100;
      iVar4 = ExynosCamera1Parameters::getHighSpeedRecording
                        (*(ExynosCamera1Parameters **)(this + 0x2c));
      uVar8 = *(undefined4 *)(this + 0x358);
      uVar2 = 1;
      if (iVar4 != 0) {
        uVar2 = uVar8;
      }
      uVar3 = m_allocBuffers(this,*(undefined4 *)(this + 0x370),2,&local_58,&local_40,uVar2,uVar8,0,
                             2,0,1);
      if (0x7fffffff < uVar3) {
        __android_log_print(6,DAT_000aad58 + 0xaac44,DAT_000aad5c + 0xaac3a,
                            *(undefined4 *)(this + 0x68),pEVar9,"m_startRecordingInternal",0x820,
                            uVar2,uVar8);
      }
      if (this[0x354] != (ExynosCamera)0x0) {
        (**(code **)(**(int **)(this + 0x30) + 0x5c))(*(int **)(this + 0x30),0x14);
        iVar4 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                          (*(ExynosCameraList<unsigned_int> **)(this + 0x35c));
        if (0 < iVar4) {
          uVar8 = *(undefined4 *)(this + 0x68);
          uVar2 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                            (*(ExynosCameraList<unsigned_int> **)(this + 0x35c));
          __android_log_print(6,DAT_000aad60 + 0xaac86,DAT_000aad64 + 0xaac7c,uVar8,pEVar9,
                              "m_startRecordingInternal",0x82b,uVar2);
          ExynosCameraList<unsigned_int>::release
                    (*(ExynosCameraList<unsigned_int> **)(this + 0x35c));
        }
        (**(code **)(**(int **)(this + 0x4c0) + 0x1c))();
      }
    }
  }
  iVar4 = **(int **)(DAT_000aad70 + 0xaacc4) - local_28;
  if (iVar4 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


