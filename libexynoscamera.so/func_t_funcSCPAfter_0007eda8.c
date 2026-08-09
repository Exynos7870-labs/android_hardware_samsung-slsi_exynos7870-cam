/* Function: t_funcSCPAfter   @   0007eda8 */
/* Signature: undefined __thiscall t_funcSCPAfter(ExynosCameraActivitySpecialCapture * this, void * param_1) */

/* android::ExynosCameraActivitySpecialCapture::t_funcSCPAfter(void*) */

undefined4 __thiscall
android::ExynosCameraActivitySpecialCapture::t_funcSCPAfter
          (ExynosCameraActivitySpecialCapture *this,void *param_1)

{
  int iVar1;
  
  iVar1 = ExynosCameraBuffer::getMetaPlaneIndex(param_1);
  iVar1 = *(int *)((int)param_1 + iVar1 * 4 + 0x48);
  if (((iVar1 != 0) && (*(int *)(this + 0x18) == 1)) &&
     (*(int *)(this + 0x34) + 3 == *(int *)(iVar1 + 4))) {
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  return 1;
}


