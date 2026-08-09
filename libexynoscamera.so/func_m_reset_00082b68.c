/* Function: m_reset   @   00082b68 */
/* Signature: undefined __thiscall m_reset(SecCameraPreviewFrameScheduler * this, float param_1) */

/* android::SecCameraPreviewFrameScheduler::m_reset(float) */

void __thiscall
android::SecCameraPreviewFrameScheduler::m_reset(SecCameraPreviewFrameScheduler *this,float param_1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  float in_r1;
  float fVar4;
  double dVar5;
  undefined8 uVar6;
  
  uVar1 = DAT_00082c00;
  uVar6 = DAT_00082bf8;
  fVar4 = in_r1 / DAT_00082c08;
  dVar5 = DAT_00082bf0 / (double)in_r1 + 0.5;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(float *)(this + 0x50) = in_r1;
  *(undefined8 *)(this + 0x30) = uVar6;
  *(undefined8 *)(this + 0x38) = uVar1;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(float *)(this + 0x48) = fVar4;
  uVar6 = __aeabi_d2lz(SUB84(dVar5,0),(int)((ulonglong)dVar5 >> 0x20));
  iVar3 = DAT_00082c14;
  iVar2 = DAT_00082c10;
  *(undefined8 *)(this + 0x28) = uVar6;
  __android_log_print(3,DAT_00082c0c + 0x82be0,iVar2 + 0x82bcc,iVar3 + 0x82bce,0x39);
  return;
}


