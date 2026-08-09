/* Function: m_clearNode   @   0006afb0 */
/* Signature: undefined __thiscall m_clearNode(ExynosCameraMCPipe * this) */

/* android::ExynosCameraMCPipe::m_clearNode() */

int __thiscall android::ExynosCameraMCPipe::m_clearNode(ExynosCameraMCPipe *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  __android_log_print(3,DAT_0006b05c + 0x6afe2,DAT_0006b060 + 0x6afcc,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_clearNode",0xdb8);
  iVar3 = 200;
  iVar2 = 0x1e;
  while ((*(int **)(this + iVar2 * 4 + *(int *)(*(int *)this + -0xc)) == (int *)0x0 ||
         (iVar1 = (**(code **)(**(int **)(this + iVar2 * 4 + *(int *)(*(int *)this + -0xc)) + 0x6c))
                            (), iVar1 == 0))) {
    iVar1 = iVar2 + -0x1e;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0x100;
    if (0x17 < iVar1) {
      return 0;
    }
  }
  __android_log_print(6,DAT_0006b064 + 0x6b042,DAT_0006b068 + 0x6b046,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_clearNode",0xdc0,
                      *(int *)(this + 0x1650) + iVar3,iVar1);
  return iVar1;
}


