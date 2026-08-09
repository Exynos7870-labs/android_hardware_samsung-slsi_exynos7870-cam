/* Function: m_stopVisionInternal   @   000b078c */
/* Signature: undefined __thiscall m_stopVisionInternal(ExynosCamera * this) */

/* android::ExynosCamera::m_stopVisionInternal() */

int __thiscall android::ExynosCamera::m_stopVisionInternal(ExynosCamera *this)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  ExynosCamera *pEVar7;
  undefined4 uVar8;
  
  pEVar7 = this + 0x78;
  uVar8 = 0x10cb;
  __android_log_print(4,DAT_000b0880 + 0xb07a6,DAT_000b0884 + 0xb07ac,*(undefined4 *)(this + 0x68),
                      pEVar7,"m_stopVisionInternal",0x10cb);
  uVar1 = (**(code **)(**(int **)(this + 0x60) + 0x38))();
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_000b0888 + 0xb07cc,DAT_000b088c + 0xb07ce,*(undefined4 *)(this + 0x68)
                        ,pEVar7,"m_stopVisionInternal",uVar8);
  }
  uVar8 = 0x10d4;
  __android_log_print(3,DAT_000b0890 + 0xb07e2,DAT_000b0894 + 0xb07e8,*(undefined4 *)(this + 0x68),
                      pEVar7,"m_stopVisionInternal",0x10d4);
  iVar2 = m_clearList(this,(List *)(this + 0x198));
  if (iVar2 < 0) {
    uVar3 = 6;
    uVar6 = *(undefined4 *)(this + 0x68);
    iVar4 = DAT_000b08a0 + 0xb085a;
    iVar5 = DAT_000b08a4 + 0xb0860;
  }
  else {
    ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x1bc));
    ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0xafc));
    iVar2 = 0;
    this[0x54] = (ExynosCamera)0x0;
    *(undefined4 *)(this + 0xb00) = 0xffffffff;
    *(undefined4 *)(this + 0x340) = 0;
    *(undefined4 *)(this + 0x330) = 0;
    *(undefined4 *)(this + 0x334) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(this + 0x338) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(this + 0x33c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    ExynosCamera1Parameters::setPreviewRunning(*(ExynosCamera1Parameters **)(this + 0x2c),false);
    uVar6 = *(undefined4 *)(this + 0x68);
    iVar4 = DAT_000b0898 + 0xb0844;
    iVar5 = DAT_000b089c + 0xb084a;
    uVar8 = 0x10ea;
    uVar3 = 4;
  }
  __android_log_print(uVar3,iVar4,iVar5,uVar6,pEVar7,"m_stopVisionInternal",uVar8);
  return iVar2;
}


