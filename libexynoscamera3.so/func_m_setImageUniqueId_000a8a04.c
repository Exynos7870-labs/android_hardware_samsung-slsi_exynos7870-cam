/* Function: m_setImageUniqueId   @   000a8a04 */
/* Signature: undefined __thiscall m_setImageUniqueId(ExynosCamera3Parameters * this, char * param_1) */

/* android::ExynosCamera3Parameters::m_setImageUniqueId(char const*) */

undefined4 __thiscall
android::ExynosCamera3Parameters::m_setImageUniqueId(ExynosCamera3Parameters *this,char *param_1)

{
  size_t sVar1;
  
  if (param_1 != (char *)0x0) {
    *(undefined4 *)(this + 0x8089) = 0;
    *(undefined4 *)(this + 0x808d) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(this + 0x8091) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(this + 0x8095) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(this + 0x8079) = 0;
    *(undefined4 *)(this + 0x807d) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(this + 0x8081) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(this + 0x8085) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    sVar1 = strlen(param_1);
    __aeabi_memcpy(this + 0x8079,param_1,sVar1);
    return 0;
  }
  return 0xffffffea;
}


