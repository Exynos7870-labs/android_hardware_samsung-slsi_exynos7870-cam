/* Function: m_setBnsScaleRatio   @   000a28a0 */
/* Signature: undefined __thiscall m_setBnsScaleRatio(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::m_setBnsScaleRatio(int) */

undefined4 __thiscall
android::ExynosCamera3Parameters::m_setBnsScaleRatio(ExynosCamera3Parameters *this,int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(*(int *)(this + 0x80b0) + 0x3a9) == '\0') {
    __android_log_print(3,DAT_000a2970 + 0xa290c,
                        "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):This camera does not support BNS",
                        *(undefined4 *)(this + 0x1c),this + 0x20,"m_setBnsScaleRatio",0x89f);
    uVar1 = *(undefined4 *)(this + 0x1c);
    param_1 = 1000;
  }
  else {
    uVar1 = *(undefined4 *)(this + 0x1c);
    if (7000 < param_1 - 1000U) {
      __android_log_print(6,DAT_000a2968 + 0xa28e4,DAT_000a296c + 0xa28e6,uVar1,this + 0x20,
                          "m_setBnsScaleRatio",0x8a4,param_1,8000,8000);
      return 0xffffffea;
    }
  }
  __android_log_print(3,DAT_000a29b4 + 0xa2932,DAT_000a29b8 + 0xa2936,uVar1,this + 0x20,
                      "m_setBnsScaleRatio",0x8a8,*(undefined4 *)(this + 0x80a4),param_1);
  *(int *)(this + 0x80a4) = param_1;
  (**(code **)(*(int *)this + 0x48))(this,this + 0x7fc0,this + 0x7fc4);
  return 0;
}


