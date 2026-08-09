/* Function: m_getFrameByIndex   @   0006eb08 */
/* Signature: undefined __thiscall m_getFrameByIndex(ExynosCameraPipe * this, ExynosCameraFrame * * param_1, int param_2) */

/* android::ExynosCameraPipe::m_getFrameByIndex(android::ExynosCameraFrame**, int) */

undefined4 __thiscall
android::ExynosCameraPipe::m_getFrameByIndex
          (ExynosCameraPipe *this,ExynosCameraFrame **param_1,int param_2)

{
  ExynosCameraFrame *pEVar1;
  undefined4 uVar2;
  
  pEVar1 = *(ExynosCameraFrame **)(this + param_2 * 4 + 0x2b8);
  *param_1 = pEVar1;
  if (pEVar1 == (ExynosCameraFrame *)0x0) {
    __android_log_print(6,DAT_0006eb68 + 0x6eb3e,DAT_0006eb6c + 0x6eb40,
                        *(undefined4 *)(this + 0xfc0),this + 0x1ac,"m_getFrameByIndex",0x563,param_2
                       );
    (**(code **)(*(int *)this + 200))(this);
    uVar2 = 0xffffffea;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


