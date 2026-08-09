/* Function: setDebugInfo   @   00058dd4 */
/* Signature: undefined __thiscall setDebugInfo(ExynosCameraNodeJpegHAL * this, debug_attribute_t * param_1) */

/* android::ExynosCameraNodeJpegHAL::setDebugInfo(debug_attribute_t*) */

undefined4 __thiscall
android::ExynosCameraNodeJpegHAL::setDebugInfo
          (ExynosCameraNodeJpegHAL *this,debug_attribute_t *param_1)

{
  debug_attribute_t *pdVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  
  *(undefined4 *)(this + 0x2ec) = *(undefined4 *)param_1;
  if (0 < *(int *)param_1) {
    iVar5 = 0;
    do {
      iVar2 = *(int *)(param_1 + iVar5 * 4 + 4);
      *(int *)(this + iVar5 * 4 + 0x2f0) = iVar2;
      pdVar1 = param_1 + iVar2 * 4 + 0x7c;
      iVar4 = *(int *)pdVar1;
      if (iVar4 != 0) {
        pvVar3 = *(void **)(this + iVar2 * 4 + 0x32c);
        if (pvVar3 == (void *)0x0) {
          __android_log_print(3,DAT_00058ec8 + 0x58e3e,
                              "[CAM_ID(%d)][%s]-(%s[%d]) : Alloc DebugInfo Buffer(%d)",
                              *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x214),
                              this + *(int *)(*(int *)this + -0xc) + 0x12,"setDebugInfo",0x24e,iVar4
                             );
          pvVar3 = operator_new__(*(int *)pdVar1 + 1);
          *(void **)(this + iVar2 * 4 + 0x32c) = pvVar3;
          iVar4 = *(int *)pdVar1;
        }
        __aeabi_memclr(pvVar3,iVar4);
        __aeabi_memcpy(*(undefined4 *)(this + iVar2 * 4 + 0x32c),
                       *(undefined4 *)(param_1 + iVar2 * 4 + 0x40),*(int *)pdVar1);
        *(int *)(this + iVar2 * 4 + 0x368) = *(int *)pdVar1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)param_1);
  }
  return 0;
}


