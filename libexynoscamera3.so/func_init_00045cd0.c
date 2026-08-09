/* Function: init   @   00045cd0 */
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
      iVar1 = DAT_00045dc0 + 0x45d20;
      pcVar2 = (char *)(DAT_00045dc4 + 0x45d22);
      iVar3 = DAT_00045dc8 + 0x45d24;
    }
    else {
      iVar3 = (**(code **)(iVar1 + 0x18))(iVar1,param_4);
      iVar1 = DAT_00045da8;
      if (iVar3 == 0) {
        *(undefined4 *)(this + 0xc) = 0;
        *(int *)(this + 0x10) = param_4;
        if (**(int **)(iVar1 + 0x45d30) != 0) {
          return 0;
        }
        iVar1 = hw_get_module(DAT_00045db0 + 0x45d42,*(undefined4 *)(DAT_00045dac + 0x45d3c));
        if (iVar1 != 0) {
          __android_log_print(6,DAT_00045db4 + 0x45d52,DAT_00045db8 + 0x45d54,DAT_00045dbc + 0x45d56
                             );
        }
        return 0;
      }
      pcVar2 = "ERR(%s):set_usage failed";
      iVar1 = DAT_00045d84 + 0x45d14;
      iVar3 = DAT_00045d88 + 0x45d16;
    }
  }
  else {
    pcVar2 = "ERR(%s):setBufferCount failed";
    iVar1 = DAT_00045d5c + 0x45cf0;
    iVar3 = DAT_00045d60 + 0x45cf2;
  }
  __android_log_print(6,iVar1,pcVar2,iVar3);
  return 0xffffffda;
}


