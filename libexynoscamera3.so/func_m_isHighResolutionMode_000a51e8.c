/* Function: m_isHighResolutionMode   @   000a51e8 */
/* Signature: undefined __thiscall m_isHighResolutionMode(ExynosCamera3Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera3Parameters::m_isHighResolutionMode(android::CameraParameters const&) */

void __thiscall
android::ExynosCamera3Parameters::m_isHighResolutionMode
          (ExynosCamera3Parameters *this,CameraParameters *param_1)

{
  byte bVar1;
  int iVar2;
  undefined *puVar3;
  ExynosCamera3Parameters EVar4;
  
  iVar2 = android::CameraParameters::getInt((char *)param_1);
  bVar1 = (**(code **)(*(int *)this + 0xa0))(this);
  EVar4 = (ExynosCamera3Parameters)(iVar2 == 7 & (bVar1 ^ 1));
  puVar3 = &DAT_000a5254;
  if (EVar4 != (ExynosCamera3Parameters)0x0) {
    puVar3 = &DAT_000a5250;
  }
  __android_log_print(3,DAT_000a525c + 0xa522a,"[CAM_ID(%d)][%s]-DEBUG(%s):highResolutionMode:%s",
                      *(undefined4 *)(this + 0x1c),this + 0x20,DAT_000a5258 + 0xa5220,puVar3);
  this[0x7ff1] = EVar4;
  return;
}


