/* Function: initialize   @   00085430 */
/* Signature: undefined __thiscall initialize(ExynosCamera * this) */

/* android::ExynosCamera::initialize() */

void __thiscall android::ExynosCamera::initialize(ExynosCamera *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ExynosCamera EVar3;
  undefined4 *puVar4;
  ExynosCamera1Parameters *this_00;
  undefined4 uVar5;
  ExynosCameraList<android::ExynosCameraFrame*> *pEVar6;
  ExynosCameraList<android::ExynosCameraFrameFactory*> *this_01;
  int iVar7;
  ExynosCameraList<android::ExynosCameraBuffer> *this_02;
  ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> *this_03;
  ExynosCameraActivityUCTL *this_04;
  void *pvVar8;
  uint uVar9;
  int iVar10;
  ExynosCamera *pEVar11;
  int *local_28;
  int *local_24;
  int local_20;
  
  pEVar11 = this + 0x78;
  local_20 = **(int **)(DAT_00085a64 + 0x85448);
  __android_log_print(4,DAT_00085a74 + 0x85454,DAT_00085a78 + 0x85456,*(undefined4 *)(this + 0x68),
                      pEVar11,"initialize",0x35);
  __aeabi_memclr(pEVar11,0x100);
  EVar3 = (ExynosCamera)isCompanion(*(int *)(this + 0x6c));
  this[0x59] = EVar3;
  if (*(int *)(this + 0x70) == 1) {
    initializeVision(this);
    __android_log_print(4,DAT_00085b3c + 0x85498,DAT_00085b40 + 0x8549e,*(undefined4 *)(this + 0x68)
                        ,pEVar11,"initialize",0x40);
    puVar4 = (undefined4 *)(DAT_00085b44 + 0x854ac);
  }
  else {
    this_00 = operator_new(0x84a0);
    uVar5 = ExynosCamera1Parameters::ExynosCamera1Parameters(this_00,*(int *)(this + 0x68),false,0);
    iVar7 = DAT_00085a80;
    iVar10 = DAT_00085a7c + 0x854ce;
    *(undefined4 *)(this + 0x2c) = uVar5;
    __android_log_print(3,iVar10,iVar7 + 0x854d2,*(undefined4 *)(this + 0x68),pEVar11,"initialize",
                        *(undefined4 *)(this + 0x68));
    ExynosCamera1Parameters::setHalVersion(*(ExynosCamera1Parameters **)(this + 0x2c),0);
    uVar5 = (**(code **)(**(int **)(this + 0x2c) + 0x164))();
    *(undefined4 *)(this + 0x44) = 0;
    *(undefined4 *)(this + 0x5c) = uVar5;
    *(undefined4 *)(this + 0x60) = 0;
    *(undefined4 *)(this + 0x348) = 0;
    *(undefined4 *)(this + 0x30) = 0;
    *(undefined4 *)(this + 0x34) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(this + 0x38) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(this + 0x3c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    m_createBufferManager(this,this + 0x314,"BAYER_BUF",0);
    m_createBufferManager(this,this + 0x318,"3A1_BUF",0);
    m_createBufferManager(this,this + 0x31c,"ISP_BUF",0);
    m_createBufferManager(this,this + 800,"HW_DIS_BUF",0);
    m_createBufferManager(this,this + 0x32c,"VRA_BUF",0);
    m_createBufferManager(this,this + 0x548,"ISP_RE_BUF",0);
    m_createBufferManager(this,this + 0x54c,"SCC_RE_BUF",0);
    m_createBufferManager(this,this + 0x324,"SCC_BUF",0);
    m_createBufferManager(this,this + 0x554,"GSC_BUF",0);
    m_createBufferManager(this,this + 0x55c,"JPEG_BUF",0);
    m_createBufferManager(this,this + 0x550,"THUMBNAIL_BUF",0);
    *(undefined4 *)(this + 0x328) = 0;
    m_createBufferManager(this,this + 0x4c8,"PREVIEW_CB_BUF",0);
    m_createBufferManager(this,this + 0x4cc,"HIGH_RESOLUTION_CB_BUF",0);
    *(undefined4 *)(this + 0x9a0) = 0;
    *(undefined4 *)(this + 0x374) = 0;
    m_createBufferManager(this,this + 0x370,"REC_BUF",0);
    m_createThreads(this);
    pEVar6 = operator_new(0x30);
    uVar5 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar6);
    *(undefined4 *)(this + 0x1b0) = uVar5;
    pEVar6 = operator_new(0x30);
    uVar5 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar6);
    *(undefined4 *)(this + 0x5a0) = uVar5;
    pEVar6 = operator_new(0x30);
    uVar5 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar6);
    *(undefined4 *)(this + 0x59c) = uVar5;
    pEVar6 = operator_new(0x30);
    uVar5 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar6);
    *(undefined4 *)(this + 0x5a4) = uVar5;
    pEVar6 = operator_new(0x30);
    uVar5 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar6);
    *(undefined4 *)(this + 0x5a8) = uVar5;
    pEVar6 = operator_new(0x30);
    uVar5 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar6);
    *(undefined4 *)(this + 0xb34) = uVar5;
    pEVar6 = operator_new(0x30);
    uVar5 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar6);
    *(undefined4 *)(this + 0x5ac) = uVar5;
    pEVar6 = operator_new(0x30);
    uVar5 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar6);
    *(undefined4 *)(this + 0x5b4) = uVar5;
    pEVar6 = operator_new(0x30);
    uVar5 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar6);
    *(undefined4 *)(this + 0x1bc) = uVar5;
    this_01 = operator_new(0x30);
    uVar5 = ExynosCameraList<android::ExynosCameraFrameFactory*>::ExynosCameraList(this_01);
    *(undefined4 *)(this + 0x1b4) = uVar5;
    pEVar6 = operator_new(0x30);
    iVar7 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar6);
    *(int *)(this + 0x9ac) = iVar7;
    *(undefined4 *)(iVar7 + 0x20) = 500000000;
    *(undefined4 *)(iVar7 + 0x24) = 0;
    pEVar6 = operator_new(0x30);
    iVar7 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar6);
    *(int *)(this + 0x1c4) = iVar7;
    *(undefined4 *)(iVar7 + 0x20) = 500000000;
    *(undefined4 *)(iVar7 + 0x24) = 0;
    pEVar6 = operator_new(0x30);
    iVar7 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar6);
    *(int *)(this + 0x2a0) = iVar7;
    *(undefined4 *)(iVar7 + 0x20) = 500000000;
    *(undefined4 *)(iVar7 + 0x24) = 0;
    pEVar6 = operator_new(0x30);
    iVar7 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar6);
    *(int *)(this + 0x2a4) = iVar7;
    *(undefined4 *)(iVar7 + 0x20) = 500000000;
    *(undefined4 *)(iVar7 + 0x24) = 0;
    pEVar6 = operator_new(0x30);
    iVar7 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar6);
    *(int *)(this + 0x2a8) = iVar7;
    *(undefined4 *)(iVar7 + 0x20) = 500000000;
    *(undefined4 *)(iVar7 + 0x24) = 0;
    pEVar6 = operator_new(0x30);
    uVar5 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar6);
    *(undefined4 *)(this + 0x1c8) = uVar5;
    pEVar6 = operator_new(0x30);
    iVar7 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar6);
    *(int *)(this + 0x35c) = iVar7;
    *(undefined4 *)(iVar7 + 0x20) = 500000000;
    *(undefined4 *)(iVar7 + 0x24) = 0;
    pEVar6 = operator_new(0x30);
    local_24 = *(int **)(this + 0x4dc);
    if (local_24 != (int *)0x0) {
      android::RefBase::incStrong((void *)((int)local_24 + *(int *)(*local_24 + -0xc)));
    }
    ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar6,&local_24);
    *(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x5b8) = pEVar6;
    if (local_24 != (int *)0x0) {
      android::RefBase::decStrong((void *)((int)local_24 + *(int *)(*local_24 + -0xc)));
    }
    iVar7 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                      (*(ExynosCamera1Parameters **)(this + 0x2c));
    if (iVar7 == 1) {
      iVar7 = *(int *)(this + 0x5b8);
      *(undefined4 *)(iVar7 + 0x20) = 300000000;
      *(undefined4 *)(iVar7 + 0x24) = 0;
    }
    pEVar6 = operator_new(0x30);
    iVar7 = 0x74;
    do {
      iVar10 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar6);
      *(int *)(this + iVar7 * 4) = iVar10;
      *(undefined4 *)(iVar10 + 0x20) = 500000000;
      *(undefined4 *)(iVar10 + 0x24) = 0;
      pEVar6 = operator_new(0x30);
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0x8e);
    uVar5 = ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::ExynosCameraList
                      ((ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> *)pEVar6);
    *(undefined4 *)(this + 0x5bc) = uVar5;
    this_02 = operator_new(0x30);
    uVar5 = ExynosCameraList<android::ExynosCameraBuffer>::ExynosCameraList(this_02);
    iVar7 = 0;
    *(undefined4 *)(this + 0x5c0) = uVar5;
    do {
      this_03 = operator_new(0x30);
      iVar10 = ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::ExynosCameraList(this_03);
      *(int *)(this + iVar7 * 4 + 0x9fc) = iVar10;
      *(undefined4 *)(iVar10 + 0x20) = 2000000000;
      *(undefined4 *)(iVar10 + 0x24) = 0;
      this[iVar7 + 0xaa1] = (ExynosCamera)0x0;
      this[iVar7 + 0xaa4] = (ExynosCamera)0x0;
      iVar7 = iVar7 + 1;
    } while (iVar7 != 3);
    iVar7 = *(int *)(this + 0x5a0);
    *(undefined4 *)(iVar7 + 0x20) = 20000000;
    *(undefined4 *)(iVar7 + 0x24) = 0;
    iVar7 = *(int *)(this + 0x59c);
    *(undefined4 *)(iVar7 + 0x20) = 20000000;
    *(undefined4 *)(iVar7 + 0x24) = 0;
    iVar7 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                      (*(ExynosCamera1Parameters **)(this + 0x2c));
    iVar10 = *(int *)(this + 0x5a4);
    uVar5 = 50000000;
    if (iVar7 != 0) {
      uVar5 = 200000000;
    }
    *(undefined4 *)(iVar10 + 0x20) = uVar5;
    *(undefined4 *)(iVar10 + 0x24) = 0;
    iVar7 = *(int *)(this + 0x5a8);
    *(undefined4 *)(iVar7 + 0x20) = 500000000;
    *(undefined4 *)(iVar7 + 0x24) = 0;
    iVar7 = *(int *)(this + 0x5ac);
    *(undefined4 *)(iVar7 + 0x20) = 1000000000;
    *(undefined4 *)(iVar7 + 0x24) = 0;
    iVar7 = *(int *)(this + 0x5b4);
    *(undefined4 *)(iVar7 + 0x20) = 500000000;
    *(undefined4 *)(iVar7 + 0x24) = 0;
    iVar7 = *(int *)(this + 0x1bc);
    *(undefined4 *)(iVar7 + 0x20) = 2000000000;
    *(undefined4 *)(iVar7 + 0x24) = 0;
    iVar7 = *(int *)(this + 0x5bc);
    *(undefined4 *)(iVar7 + 0x20) = 1000000000;
    *(undefined4 *)(iVar7 + 0x24) = 0;
    iVar7 = *(int *)(this + 0x5c0);
    *(undefined4 *)(iVar7 + 0x20) = 1000000000;
    *(undefined4 *)(iVar7 + 0x24) = 0;
    __aeabi_memclr(this + 0x8d0,0xd0);
    __aeabi_memclr(this + 0x5d0,0x300);
    this[0x5c8] = (ExynosCamera)0x0;
    *(undefined2 *)(this + 0x2d4) = 0;
    this[0x5c9] = (ExynosCamera)0x0;
    this[0x5ca] = (ExynosCamera)0x0;
    this[0xae4] = (ExynosCamera)0x0;
    this[0x354] = (ExynosCamera)0x1;
    this[0xaa7] = (ExynosCamera)0x0;
    this[0x34c] = (ExynosCamera)0x0;
    this[0xaa0] = (ExynosCamera)0x0;
    this[0x9cc] = (ExynosCamera)0x0;
    *(undefined4 *)(this + 0x9a8) = 0;
    *(undefined4 *)(this + 0x9e0) = 0;
    *(undefined4 *)(this + 0x9e4) = 0;
    *(undefined4 *)(this + 0x2d8) = 0;
    *(undefined4 *)(this + 0x54) = 0;
    *(undefined4 *)(this + 0x358) = 8;
    *(undefined4 *)(this + 0x344) = 0;
    *(undefined4 *)(this + 0xad8) = 0;
    this[0x5a] = (ExynosCamera)0x0;
    this[0xad4] = (ExynosCamera)0x0;
    *(undefined4 *)(this + 0x9d0) = 0;
    *(undefined4 *)(this + 0x9d4) = 0;
    *(undefined4 *)(this + 0x9d8) = 0;
    pEVar6 = operator_new(0x30);
    local_28 = *(int **)(this + 0xacc);
    if (local_28 != (int *)0x0) {
      android::RefBase::incStrong((void *)((int)local_28 + *(int *)(*local_28 + -0xc)));
    }
    ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar6,&local_28);
    *(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0xad0) = pEVar6;
    if (local_28 != (int *)0x0) {
      android::RefBase::decStrong((void *)((int)local_28 + *(int *)(*local_28 + -0xc)));
      pEVar6 = *(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0xad0);
    }
    *(undefined4 *)(pEVar6 + 0x20) = 500000000;
    *(undefined4 *)(pEVar6 + 0x24) = 0;
    this[0xaec] = (ExynosCamera)0x1;
    this[0xad5] = (ExynosCamera)0x0;
    ExynosCamera1Parameters::setIsFirstStartFlag(*(ExynosCamera1Parameters **)(this + 0x2c),true);
    *(undefined4 *)(this + 0xb20) = 0;
    m_setConfigInform(this);
    m_setFrameManager(this);
    this[0xadc] = (ExynosCamera)0x0;
    this[0xb50] = (ExynosCamera)0x0;
    *(undefined4 *)(this + 0xaf0) = 0;
    *(undefined4 *)(this + 0xb1c) = 0xc;
    *(undefined4 *)(this + 0xb2c) = 0;
    *(undefined4 *)(this + 0xb30) = 0;
    ExynosCamera1Parameters::setDeviceOrientation(*(ExynosCamera1Parameters **)(this + 0x2c),0);
    this_04 = (ExynosCameraActivityUCTL *)
              ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        (*(ExynosCameraGraphicBufferAllocator **)(this + 0x5c));
    if (this_04 != (ExynosCameraActivityUCTL *)0x0) {
      iVar7 = ExynosCamera1Parameters::getFdOrientation(*(ExynosCamera1Parameters **)(this + 0x2c));
      ExynosCameraActivityUCTL::setDeviceRotation(this_04,iVar7);
    }
    *(undefined4 *)(this + 0x9c8) = 0;
    vendorSpecificConstructor((int)this,*(camera_device **)(this + 0x68));
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    this[0x9a4] = (ExynosCamera)0x0;
    this[0x9cd] = (ExynosCamera)0x0;
    this[0xb52] = (ExynosCamera)0x0;
    this[0xb51] = (ExynosCamera)0x0;
    this[0x9dc] = (ExynosCamera)0x0;
    this[0xa08] = (ExynosCamera)0x0;
    this[0xaf4] = (ExynosCamera)0x0;
    *(undefined4 *)(this + 0x9a0) = 0;
    *(undefined4 *)(this + 0x350) = 0;
    *(undefined4 *)(this + 0xae0) = 0;
    *(undefined4 *)(this + 0xae8) = 0;
    *(undefined4 *)(this + 0xaf8) = 0;
    *(undefined4 *)(this + 0xb08) = 0;
    *(undefined4 *)(this + 0xb0c) = 0;
    *(undefined4 *)(this + 0xb24) = 0;
    *(undefined4 *)(this + 0xb28) = 0;
    *(undefined4 *)(this + 0x50) = 0;
    *(undefined4 *)(this + 0x194) = 0;
    *(undefined4 *)(this + 0x184) = 0;
    *(undefined4 *)(this + 0x188) = uVar5;
    *(undefined4 *)(this + 0x18c) = uVar1;
    *(undefined4 *)(this + 400) = uVar2;
    *(undefined4 *)(this + 0x340) = 0;
    *(undefined4 *)(this + 0x330) = 0;
    *(undefined4 *)(this + 0x334) = uVar5;
    *(undefined4 *)(this + 0x338) = uVar1;
    *(undefined4 *)(this + 0x33c) = uVar2;
    *(undefined4 *)(this + 0x360) = 0;
    *(undefined4 *)(this + 0x364) = uVar5;
    *(undefined4 *)(this + 0x368) = uVar1;
    *(undefined4 *)(this + 0x36c) = uVar2;
    *(undefined4 *)(this + 0xa28) = 0;
    *(undefined4 *)(this + 0xa2c) = 0;
    *(undefined4 *)(this + 0xa32) = 0;
    *(undefined4 *)(this + 0xa2e) = 0;
    m_initFrameFactory(this);
    pvVar8 = operator_new(0x7df0);
    *(void **)(this + 0xb60) = pvVar8;
    pvVar8 = operator_new(0x7df0);
    *(void **)(this + 0xb64) = pvVar8;
    pvVar8 = operator_new(0x7df0);
    *(void **)(this + 0xb68) = pvVar8;
    pvVar8 = operator_new(0x7df0);
    *(void **)(this + 0xb6c) = pvVar8;
    uVar9 = ion_open();
    *(uint *)(this + 0xb10) = uVar9;
    if (0x7fffffff < uVar9) {
      __android_log_print(6,DAT_00085b28 + 0x85a2c,DAT_00085b2c + 0x85a2e,"initialize");
      *(undefined4 *)(this + 0xb10) = 0xffffffff;
    }
    __strncpy_chk2(this + 0x4e0,&DAT_00085b30,100,100,5);
    puVar4 = (undefined4 *)(DAT_00085b38 + 0x85a50);
  }
  if (*(int *)*puVar4 != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


