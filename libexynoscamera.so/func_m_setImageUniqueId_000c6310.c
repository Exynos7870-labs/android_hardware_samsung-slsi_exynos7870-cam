/* Function: m_setImageUniqueId   @   000c6310 */
/* Signature: undefined __thiscall m_setImageUniqueId(ExynosCamera1Parameters * this, char * param_1) */

/* android::ExynosCamera1Parameters::m_setImageUniqueId(char const*) */

undefined4 __thiscall
android::ExynosCamera1Parameters::m_setImageUniqueId(ExynosCamera1Parameters *this,char *param_1)

{
  size_t sVar1;
  
  if (param_1 != (char *)0x0) {
    *(undefined4 *)(this + 0x8111) = 0;
    *(undefined4 *)(this + 0x8115) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(this + 0x8119) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(this + 0x811d) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(this + 0x8101) = 0;
    *(undefined4 *)(this + 0x8105) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(this + 0x8109) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(this + 0x810d) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    sVar1 = strlen(param_1);
    __aeabi_memcpy(this + 0x8101,param_1,sVar1);
    return 0;
  }
  return 0xffffffea;
}


