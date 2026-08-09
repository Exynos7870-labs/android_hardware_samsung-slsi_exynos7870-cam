/* Function: m_setBnsScaleRatio   @   00090564 */
/* Signature: undefined __thiscall m_setBnsScaleRatio(ExynosCamera1Parameters * this, int param_1) */

/* android::ExynosCamera1Parameters::m_setBnsScaleRatio(int) */

undefined4 __thiscall
android::ExynosCamera1Parameters::m_setBnsScaleRatio(ExynosCamera1Parameters *this,int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(*(int *)(this + 0x8138) + 0x9f9) == '\0') {
    __android_log_print(3,DAT_0009063c + 0x905d6,DAT_00090640 + 0x905ce,*(undefined4 *)(this + 0x88)
                        ,this + 0x90,"m_setBnsScaleRatio",0x798);
    uVar1 = *(undefined4 *)(this + 0x88);
    param_1 = 1000;
  }
  else {
    uVar1 = *(undefined4 *)(this + 0x88);
    if (7000 < param_1 - 1000U) {
      __android_log_print(6,DAT_00090634 + 0x905aa,DAT_00090638 + 0x905ac,uVar1,this + 0x90,
                          "m_setBnsScaleRatio",0x79d,param_1,8000,8000);
      return 0xffffffea;
    }
  }
  __android_log_print(3,DAT_00090644 + 0x90600,
                      "[CAM_ID(%d)][%s]-DEBUG(%s[%d]): update BNS ratio(%d -> %d)",uVar1,this + 0x90
                      ,"m_setBnsScaleRatio",0x7a1,*(undefined4 *)(this + 0x812c),param_1);
  *(int *)(this + 0x812c) = param_1;
  (**(code **)(*(int *)this + 0x48))(this,this + 0x8048,this + 0x804c);
  return 0;
}


