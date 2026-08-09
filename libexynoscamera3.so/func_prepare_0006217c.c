/* Function: prepare   @   0006217c */
/* Signature: undefined __thiscall prepare(ExynosCameraMCPipe * this) */

/* android::ExynosCameraMCPipe::prepare() */

undefined4 __thiscall android::ExynosCameraMCPipe::prepare(ExynosCameraMCPipe *this)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  ExynosCameraMCPipe *pEVar8;
  undefined4 uVar9;
  int iVar10;
  
  __android_log_print(3,DAT_000622e0 + 0x621ac,DAT_000622e4 + 0x62196,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"prepare",0xea);
  uVar1 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                    (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)
                      (this + *(int *)(*(int *)this + -0xc) + 0x2ac));
  iVar4 = *(int *)this;
  iVar5 = *(int *)(iVar4 + -0xc);
  uVar6 = *(uint *)(this + iVar5 + 0xfc4);
  if (uVar1 < uVar6) {
    uVar9 = *(undefined4 *)(this + iVar5 + 0xfc0);
    uVar2 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                      (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)
                        (this + iVar5 + 0x2ac));
    uVar7 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc4);
    uVar3 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                      (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)
                        (this + *(int *)(*(int *)this + -0xc) + 0x2ac));
    __android_log_print(3,DAT_000622e8 + 0x6220a,DAT_000622ec + 0x62200,uVar9,this + iVar5 + 0x1ac,
                        uVar2,uVar7,uVar3);
    uVar2 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                      (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)
                        (this + *(int *)(*(int *)this + -0xc) + 0x2ac));
    *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc4) = uVar2;
    iVar4 = *(int *)this;
    iVar5 = *(int *)(iVar4 + -0xc);
    uVar6 = *(uint *)(this + iVar5 + 0xfc4);
  }
  if (uVar6 == 0) {
    pEVar8 = this + iVar5;
    uVar2 = 0;
  }
  else {
    uVar1 = 0;
    uVar2 = 0;
    iVar5 = DAT_000622f0 + 0x62246;
    iVar10 = DAT_000622f4 + 0x62248;
    do {
      iVar4 = (**(code **)(iVar4 + 0xf0))(this);
      if (iVar4 == 0) {
        iVar4 = *(int *)(*(int *)this + -0xc);
        uVar3 = *(undefined4 *)(this + iVar4 + 0xfc0);
        uVar2 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                          (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)
                            (this + iVar4 + 0x2ac));
        __android_log_print(6,iVar5,iVar10,uVar3,this + iVar4 + 0x1ac,"prepare",uVar2);
        uVar2 = 0xffffffda;
      }
      iVar4 = *(int *)this;
      uVar1 = uVar1 + 1;
      pEVar8 = this + *(int *)(iVar4 + -0xc);
    } while (uVar1 < *(uint *)(pEVar8 + 0xfc4));
  }
  uVar7 = *(undefined4 *)(pEVar8 + 0xfc0);
  uVar3 = (**(code **)(iVar4 + 0x7c))(this);
  __android_log_print(4,DAT_000622f8 + 0x622cc,DAT_000622fc + 0x622ca,uVar7,pEVar8 + 0x1ac,"prepare"
                      ,0x103,uVar3,*(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc4));
  return uVar2;
}


