/* Function: m_init   @   000ae140 */
/* Signature: undefined __thiscall m_init(ExynosCamera3FrameFactory * this) */

/* android::ExynosCamera3FrameFactory::m_init() */

void __thiscall android::ExynosCamera3FrameFactory::m_init(ExynosCamera3FrameFactory *this)

{
  undefined8 uVar1;
  
  *(undefined4 *)(this + 4) = 0;
  __aeabi_memclr(this + 8,0x100);
  *(undefined4 *)(this + 0x4be50) = 0;
  __aeabi_memset(this + 0x164,0x8fc,0xff);
  __aeabi_memset(this + 0xa60,0x8fc,0xff);
  __aeabi_memset(this + 0x135c,0x8fc,0xff);
  __aeabi_memclr4(this + 0x108,0x5c);
  *(undefined4 *)(this + 0x4be7c) = 1;
  *(undefined4 *)(this + 0x4be80) = 0;
  *(undefined4 *)(this + 0x4be8c) = 0x1010101;
  *(undefined4 *)(this + 0x4be6c) = 0;
  *(undefined4 *)(this + 0x4be70) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x4be74) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x4be78) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar1 = DAT_000ae220;
  *(undefined8 *)(this + 0x4be5c) = DAT_000ae218;
  *(undefined8 *)(this + 0x4be64) = uVar1;
  (**(code **)(*(int *)this + 0xd4))(this,0);
  this[0x4be9e] = (ExynosCamera3FrameFactory)0x0;
  *(undefined2 *)(this + 0x4be9c) = 0;
  *(undefined4 *)(this + 0x4be98) = 0;
  *(undefined4 *)(this + 0x4be94) = 0;
  return;
}


