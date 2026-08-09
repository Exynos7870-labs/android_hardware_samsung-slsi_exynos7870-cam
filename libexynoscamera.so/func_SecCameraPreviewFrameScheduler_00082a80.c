/* Function: SecCameraPreviewFrameScheduler   @   00082a80 */
/* Signature: undefined __thiscall SecCameraPreviewFrameScheduler(SecCameraPreviewFrameScheduler * this, int param_1) */

/* android::SecCameraPreviewFrameScheduler::SecCameraPreviewFrameScheduler(int) */

SecCameraPreviewFrameScheduler * __thiscall
android::SecCameraPreviewFrameScheduler::SecCameraPreviewFrameScheduler
          (SecCameraPreviewFrameScheduler *this,int param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  android::RefBase::RefBase((RefBase *)this);
  uVar6 = 0;
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar3 = (int *)(DAT_00082b48 + 0x82aa0);
  *(undefined4 *)(this + 0x24) = 0;
  iVar4 = *piVar3;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = uVar7;
  *(undefined4 *)(this + 0x10) = uVar8;
  *(undefined4 *)(this + 0x14) = uVar9;
  *(int *)this = iVar4 + 8;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x44),(pthread_mutexattr_t *)0x0);
  *(int *)(this + 0x54) = param_1;
  *(undefined4 *)(this + 0x58) = 0;
  iVar5 = DAT_00082b4c + 0x82ac8;
  __android_log_print(3,iVar5,"(%s[%d])",iVar5,0x26);
  iVar4 = DAT_00082b5c;
  uVar2 = DAT_00082b40;
  uVar1 = DAT_00082b38;
  *(undefined4 *)(this + 0x38) = 0x117be95;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x10) = uVar6;
  *(undefined4 *)(this + 0x14) = uVar7;
  *(undefined4 *)(this + 0x18) = uVar8;
  *(undefined4 *)(this + 0x1c) = uVar9;
  *(undefined4 *)(this + 0x48) = 0x3f000000;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0x41f00000;
  *(undefined8 *)(this + 0x28) = uVar1;
  *(undefined8 *)(this + 0x30) = uVar2;
  __android_log_print(3,iVar5,iVar4 + 0x82aee,DAT_00082b60 + 0x82b20,0x39);
  return this;
}


