/* Function: m_vendorSpecificPreDestructor   @   00090df4 */
/* Signature: undefined __thiscall m_vendorSpecificPreDestructor(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_vendorSpecificPreDestructor() */

void __thiscall android::ExynosCamera3::m_vendorSpecificPreDestructor(ExynosCamera3 *this)

{
  int iVar1;
  
  iVar1 = DAT_00090e2c + 0x90e0a;
  __android_log_print(4,iVar1,DAT_00090e30 + 0x90e0c,*(undefined4 *)(this + 0x88),this + 0x8c);
  __android_log_print(4,iVar1,DAT_00090e34 + 0x90e22,*(undefined4 *)(this + 0x88),this + 0x8c);
  return;
}


