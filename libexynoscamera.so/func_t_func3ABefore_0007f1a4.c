/* Function: t_func3ABefore   @   0007f1a4 */
/* Signature: undefined __thiscall t_func3ABefore(ExynosCameraActivityUCTL * this, void * param_1) */

/* android::ExynosCameraActivityUCTL::t_func3ABefore(void*) */

undefined4 __thiscall
android::ExynosCameraActivityUCTL::t_func3ABefore(ExynosCameraActivityUCTL *this,void *param_1)

{
  int iVar1;
  
  iVar1 = ExynosCameraBuffer::getMetaPlaneIndex(param_1);
  iVar1 = *(int *)((int)param_1 + iVar1 * 4 + 0x48);
  if (iVar1 != 0) {
    *(undefined4 *)((int)&__DT_SYMTAB[0x15c].st_value + iVar1) = *(undefined4 *)(this + 0x18);
  }
  return 1;
}


