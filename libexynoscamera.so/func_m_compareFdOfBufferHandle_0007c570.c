/* Function: m_compareFdOfBufferHandle   @   0007c570 */
/* Signature: undefined __thiscall m_compareFdOfBufferHandle(ServiceExynosCameraBufferManager * this, native_handle * * param_1, ExynosCameraBuffer * param_2) */

/* android::ServiceExynosCameraBufferManager::m_compareFdOfBufferHandle(native_handle const* const*,
   android::ExynosCameraBuffer const*) */

undefined4 __thiscall
android::ServiceExynosCameraBufferManager::m_compareFdOfBufferHandle
          (ServiceExynosCameraBufferManager *this,native_handle **param_1,
          ExynosCameraBuffer *param_2)

{
  int iVar1;
  native_handle *pnVar2;
  
  if (param_1 == (native_handle **)0x0) {
    return 0xffffffea;
  }
  if (param_2 == (ExynosCameraBuffer *)0x0) {
    return 0xffffffea;
  }
  pnVar2 = *param_1;
  iVar1 = private_handle_t::validate(pnVar2);
  if (pnVar2 == (native_handle *)0x0) {
    return 0xffffffea;
  }
  if (iVar1 != 0) {
    return 0xffffffea;
  }
  iVar1 = *(int *)(param_2 + 4) - ((byte)this[0x21] & 1);
  if (iVar1 != 1) {
    if (iVar1 != 2) {
      if (iVar1 != 3) {
        __android_log_print(6,DAT_0007c668 + 0x7c634,DAT_0007c66c + 0x7c636,
                            *(undefined4 *)(this + 0xfb0),this + 0xeb0,"m_compareFdOfBufferHandle",
                            0xcad,*(int *)(param_2 + 4),(uint)(byte)this[0x21]);
        return 0xffffffda;
      }
      if (*(int *)(param_2 + 0x14) != *(int *)(pnVar2 + 0x14)) goto LAB_0007c5ce;
    }
    if (*(int *)(param_2 + 0x10) != *(int *)(pnVar2 + 0x10)) goto LAB_0007c5ce;
  }
  if (*(int *)(param_2 + 0xc) == *(int *)(pnVar2 + 0xc)) {
    return 0;
  }
LAB_0007c5ce:
  __android_log_print(4,DAT_0007c660 + 0x7c606,DAT_0007c664 + 0x7c60c,*(undefined4 *)(this + 0xfb0),
                      this + 0xeb0,"m_compareFdOfBufferHandle",0xcb8,*(undefined4 *)param_2,
                      *(undefined4 *)(pnVar2 + 0xc),*(undefined4 *)(pnVar2 + 0x10),
                      *(undefined4 *)(pnVar2 + 0x14),*(undefined4 *)(param_2 + 0xc),
                      *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14));
  return 0xfffffffe;
}


