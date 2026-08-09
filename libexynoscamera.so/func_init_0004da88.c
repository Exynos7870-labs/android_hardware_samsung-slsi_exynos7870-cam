/* Function: init   @   0004da88 */
/* Signature: undefined __thiscall init(ExynosCameraGrallocAllocator * this, preview_stream_ops * param_1, int param_2, int param_3, int param_4) */

/* android::ExynosCameraGrallocAllocator::init(preview_stream_ops*, int, int, int) */

undefined4 __thiscall
android::ExynosCameraGrallocAllocator::init
          (ExynosCameraGrallocAllocator *this,preview_stream_ops *param_1,int param_2,int param_3,
          int param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  if (param_3 < 1) {
    param_3 = 0;
  }
  *(preview_stream_ops **)(this + 4) = param_1;
  *(int *)(this + 8) = param_3;
  iVar1 = setBufferCount(this,param_2);
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 4);
    if (iVar1 == 0) {
      iVar1 = DAT_0004db78 + 0x4dad8;
      pcVar2 = (char *)(DAT_0004db7c + 0x4dada);
      iVar3 = DAT_0004db80 + 0x4dadc;
    }
    else {
      iVar3 = (**(code **)(iVar1 + 0x18))(iVar1,param_4);
      iVar1 = DAT_0004db60;
      if (iVar3 == 0) {
        *(undefined4 *)(this + 0xc) = 0;
        *(int *)(this + 0x10) = param_4;
        if (**(int **)(iVar1 + 0x4dae8) != 0) {
          return 0;
        }
        iVar1 = hw_get_module(DAT_0004db68 + 0x4dafa,*(undefined4 *)(DAT_0004db64 + 0x4daf4));
        if (iVar1 != 0) {
          __android_log_print(6,DAT_0004db6c + 0x4db0a,DAT_0004db70 + 0x4db0c,DAT_0004db74 + 0x4db0e
                             );
        }
        return 0;
      }
      pcVar2 = "ERR(%s):set_usage failed";
      iVar1 = DAT_0004db3c + 0x4dacc;
      iVar3 = DAT_0004db40 + 0x4dace;
    }
  }
  else {
    pcVar2 = "ERR(%s):setBufferCount failed";
    iVar1 = DAT_0004db14 + 0x4daa8;
    iVar3 = DAT_0004db18 + 0x4daaa;
  }
  __android_log_print(6,iVar1,pcVar2,iVar3);
  return 0xffffffda;
}


