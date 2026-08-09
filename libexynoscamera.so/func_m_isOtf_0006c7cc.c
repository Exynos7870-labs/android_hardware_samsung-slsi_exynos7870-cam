/* Function: m_isOtf   @   0006c7cc */
/* Signature: undefined __thiscall m_isOtf(ExynosCameraPipe * this, int param_1) */

/* android::ExynosCameraPipe::m_isOtf(int) */

bool __thiscall android::ExynosCameraPipe::m_isOtf(ExynosCameraPipe *this,int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x138))(this);
  if (iVar1 == 0) {
    __android_log_print(5,DAT_0006c81c + 0x6c80a,
                        "[CAM_ID(%d)][%s]-WARN(%s[%d]):m_flagValidInt(%d) == false",
                        *(undefined4 *)(this + 0xfc0),this + 0x1ac,"m_isOtf",0x77b,param_1);
  }
  return iVar1 == 0 || (param_1 & 0xf0U) != 0;
}


