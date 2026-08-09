/* Function: m_stopPreviewInternal   @   000b3780 */
/* Signature: undefined __thiscall m_stopPreviewInternal(ExynosCamera * this) */

/* android::ExynosCamera::m_stopPreviewInternal() */

int __thiscall android::ExynosCamera::m_stopPreviewInternal(ExynosCamera *this)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  ExynosCamera *pEVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  pEVar6 = this + 0x78;
  uVar8 = 0x1bcd;
  __android_log_print(4,DAT_000b3940 + 0xb379e,DAT_000b3944 + 0xb37a4,*(undefined4 *)(this + 0x68),
                      pEVar6,"m_stopPreviewInternal",0x1bcd);
  if ((*(int **)(this + 0x30) != (int *)0x0) &&
     (uVar1 = (**(code **)(**(int **)(this + 0x30) + 0x38))(), 0x7fffffff < uVar1)) {
    __android_log_print(6,DAT_000b3948 + 0xb37c6,DAT_000b394c + 0xb37c8,*(undefined4 *)(this + 0x68)
                        ,pEVar6,"m_stopPreviewInternal",uVar8);
  }
  uVar9 = 0x1bd8;
  __android_log_print(3,DAT_000b3950 + 0xb37dc,DAT_000b3954 + 0xb37e2,*(undefined4 *)(this + 0x68),
                      pEVar6,"m_stopPreviewInternal",0x1bd8);
  iVar2 = m_clearList(this,(List *)(this + 0x198));
  uVar8 = *(undefined4 *)(this + 0x68);
  if (iVar2 < 0) {
    uVar3 = 6;
    iVar4 = DAT_000b39b8 + 0xb391c;
    iVar5 = DAT_000b39bc + 0xb391e;
  }
  else {
    iVar2 = 0;
    for (iVar4 = *(int *)(*(int *)(this + 0x1ac) + 8); iVar4 != *(int *)(this + 0x1ac);
        iVar4 = *(int *)(iVar4 + 8)) {
      iVar2 = iVar2 + 1;
    }
    uVar9 = 0x1be1;
    __android_log_print(3,DAT_000b3958 + 0xb382e,DAT_000b395c + 0xb3824,uVar8,pEVar6,
                        "m_stopPreviewInternal",0x1be1,iVar2);
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x2cc));
    uVar1 = m_clearList(this,(List *)(this + 0x1a8));
    if (0x7fffffff < uVar1) {
      __android_log_print(6,DAT_000b3960 + 0xb3854,DAT_000b3964 + 0xb3856,
                          *(undefined4 *)(this + 0x68),pEVar6,"m_stopPreviewInternal",uVar9,iVar2);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x2cc));
    iVar2 = 0;
    for (iVar4 = *(int *)(*(int *)(this + 0x1ac) + 8); iVar4 != *(int *)(this + 0x1ac);
        iVar4 = *(int *)(iVar4 + 8)) {
      iVar2 = iVar2 + 1;
    }
    iVar4 = DAT_000b3968 + 0xb3884;
    pcVar7 = "m_stopPreviewInternal";
    uVar8 = 0x1be9;
    __android_log_print(3,iVar4,DAT_000b396c + 0xb388a,*(undefined4 *)(this + 0x68),pEVar6,
                        "m_stopPreviewInternal",0x1be9,iVar2);
    __android_log_print(3,iVar4,"[CAM_ID(%d)][%s]-Recording m_recordingCallbackHeap free IN",
                        *(undefined4 *)(this + 0x68),pEVar6);
    if (*(int *)(this + 0x374) != 0) {
      (**(code **)(*(int *)(this + 0x374) + 0xc))();
      *(undefined4 *)(this + 0x374) = 0;
    }
    iVar4 = DAT_000b39ac + 0xb38be;
    __android_log_print(3,iVar4,DAT_000b39b0 + 0xb38c0,*(undefined4 *)(this + 0x68),pEVar6,pcVar7,
                        uVar8,iVar2);
    ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x1b0));
    iVar2 = 0;
    this[0xaa7] = (ExynosCamera)0x0;
    this[0x54] = (ExynosCamera)0x0;
    *(undefined4 *)(this + 0xb00) = 0xffffffff;
    *(undefined4 *)(this + 0x340) = 0;
    *(undefined4 *)(this + 0x330) = 0;
    *(undefined4 *)(this + 0x334) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(this + 0x338) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(this + 0x33c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    ExynosCamera1Parameters::setPreviewRunning(*(ExynosCamera1Parameters **)(this + 0x2c),false);
    uVar8 = *(undefined4 *)(this + 0x68);
    iVar5 = DAT_000b39b4 + 0xb390a;
    uVar9 = 0x1c01;
    uVar3 = 4;
  }
  __android_log_print(uVar3,iVar4,iVar5,uVar8,pEVar6,"m_stopPreviewInternal",uVar9);
  return iVar2;
}


