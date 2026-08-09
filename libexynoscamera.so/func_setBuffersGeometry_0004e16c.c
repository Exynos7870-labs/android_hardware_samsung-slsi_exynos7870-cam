/* Function: setBuffersGeometry   @   0004e16c */
/* Signature: undefined __thiscall setBuffersGeometry(ExynosCameraGrallocAllocator * this, int param_1, int param_2, int param_3) */

/* android::ExynosCameraGrallocAllocator::setBuffersGeometry(int, int, int) */

undefined4 __thiscall
android::ExynosCameraGrallocAllocator::setBuffersGeometry
          (ExynosCameraGrallocAllocator *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 4) != 0) {
    iVar1 = (**(code **)(*(int *)(this + 4) + 0x10))();
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      __android_log_print(6,DAT_0004e1b0 + 0x4e18a,"ERR(%s):set_buffers_geometry failed",
                          "setBuffersGeometry");
      uVar2 = 0xffffffda;
    }
    *(int *)(this + 0xc) = param_3;
    return uVar2;
  }
  __android_log_print(6,DAT_0004e1ec + 0x4e19e,DAT_0004e1f0 + 0x4e1a0,"setBuffersGeometry");
  return 0xffffffda;
}


