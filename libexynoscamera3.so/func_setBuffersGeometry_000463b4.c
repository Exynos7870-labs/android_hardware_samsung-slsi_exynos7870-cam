/* Function: setBuffersGeometry   @   000463b4 */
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
      __android_log_print(6,DAT_000463f8 + 0x463d2,"ERR(%s):set_buffers_geometry failed",
                          "setBuffersGeometry");
      uVar2 = 0xffffffda;
    }
    *(int *)(this + 0xc) = param_3;
    return uVar2;
  }
  __android_log_print(6,DAT_00046434 + 0x463e6,DAT_00046438 + 0x463e8,"setBuffersGeometry");
  return 0xffffffda;
}


