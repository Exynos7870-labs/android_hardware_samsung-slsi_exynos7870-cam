/* Function: m_init   @   000a6ea8 */
/* Signature: undefined __thiscall m_init(ExynosCameraFrameFactoryVision * this) */

/* android::ExynosCameraFrameFactoryVision::m_init() */

void __thiscall
android::ExynosCameraFrameFactoryVision::m_init(ExynosCameraFrameFactoryVision *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  __aeabi_memset(this + 0x170,0xa28,0xff);
  __aeabi_memset(this + 0xb98,0xa28,0xff);
  this[0x55cd4] = (ExynosCameraFrameFactoryVision)0x0;
  *(undefined4 *)(this + 0x55cb4) = 0;
  uVar2 = DAT_000a6f20;
  uVar1 = DAT_000a6f18;
  *(undefined4 *)(this + 0x55cb8) = 0;
  *(undefined4 *)(this + 0x55cbc) = 0;
  *(undefined4 *)(this + 0x55cda) = 0;
  *(undefined8 *)(this + 0x55c9c) = uVar1;
  *(undefined8 *)(this + 0x55ca4) = uVar2;
  return;
}


