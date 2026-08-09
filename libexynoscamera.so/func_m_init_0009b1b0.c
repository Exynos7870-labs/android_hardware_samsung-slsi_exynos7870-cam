/* Function: m_init   @   0009b1b0 */
/* Signature: undefined __thiscall m_init(ExynosCameraFrameFactory * this) */

/* android::ExynosCameraFrameFactory::m_init() */

void __thiscall android::ExynosCameraFrameFactory::m_init(ExynosCameraFrameFactory *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  void *pvVar4;
  
  *(undefined4 *)(this + 4) = 0;
  __aeabi_memclr(this + 8,0x100);
  *(undefined4 *)(this + 0x55c90) = 0;
  __aeabi_memset(this + 0x170,0xa28,0xff);
  __aeabi_memset(this + 0xb98,0xa28,0xff);
  __aeabi_memset(this + 0x15c0,0xa28,0xff);
  __aeabi_memclr4(this + 0x108,0x68);
  *(undefined4 *)(this + 0x55ccc) = 0x1010101;
  uVar2 = DAT_0009b2a0;
  uVar1 = DAT_0009b298;
  *(undefined4 *)(this + 0x55cac) = 0;
  *(undefined4 *)(this + 0x55cb0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x55cb4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x55cb8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar3 = DAT_0009b2b0;
  *(undefined8 *)(this + 0x55c9c) = DAT_0009b2a8;
  *(undefined8 *)(this + 0x55ca4) = uVar3;
  *(undefined8 *)(this + 0x55cbc) = uVar1;
  *(undefined8 *)(this + 0x55cc4) = uVar2;
  (**(code **)(*(int *)this + 0xd4))(this,0);
  this[0x55cde] = (ExynosCameraFrameFactory)0x0;
  *(undefined2 *)(this + 0x55cdc) = 0;
  *(undefined4 *)(this + 0x55cd8) = 0;
  *(undefined4 *)(this + 0x55cd4) = 0;
  pvVar4 = operator_new(0x7df0);
  *(void **)(this + 0x55ce0) = pvVar4;
  return;
}


