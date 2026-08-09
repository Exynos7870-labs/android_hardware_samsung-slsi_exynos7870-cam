/* Function: getMetaPlaneIndex   @   00063960 */
/* Signature: undefined __stdcall getMetaPlaneIndex(int param_1, bool param_2) */

/* android::ExynosCameraBuffer::getMetaPlaneIndex(int, bool) */

void android::ExynosCameraBuffer::getMetaPlaneIndex(int param_1,bool param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4) + -1;
  if (*(int *)(param_1 + 8) < 1) {
    return;
  }
  iVar2 = *(int *)(param_1 + iVar1 * 4 + 0x20);
  if (iVar2 == 0x8000) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __android_log_assert
            (0,DAT_00063994 + 0x63990,DAT_00063998 + 0x63992,"getMetaPlaneIndex",iVar1,iVar2);
}


