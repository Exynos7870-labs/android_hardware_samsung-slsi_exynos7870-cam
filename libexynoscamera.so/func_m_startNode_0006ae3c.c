/* Function: m_startNode   @   0006ae3c */
/* Signature: undefined __thiscall m_startNode(ExynosCameraMCPipe * this) */

/* android::ExynosCameraMCPipe::m_startNode() */

int __thiscall android::ExynosCameraMCPipe::m_startNode(ExynosCameraMCPipe *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  __android_log_print(3,DAT_0006aeec + 0x6ae6e,DAT_0006aef0 + 0x6ae58,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_startNode",0xd6f);
  iVar3 = 0x11c8;
  iVar2 = 0x2f;
  while ((*(int **)(this + iVar2 * 4 + *(int *)(*(int *)this + -0xc)) == (int *)0x0 ||
         (iVar1 = (**(code **)(**(int **)(this + iVar2 * 4 + *(int *)(*(int *)this + -0xc)) + 0xa4))
                            (), iVar1 == 0))) {
    iVar1 = iVar2 + -0x1e;
    iVar2 = iVar2 + -1;
    iVar3 = iVar3 + -0x100;
    if (iVar1 < 1) {
      return 0;
    }
  }
  __android_log_print(6,DAT_0006aef4 + 0x6aed4,
                      "[CAM_ID(%d)][%s]-ERR(%s[%d]):node(%s)->start fail, ret(%d)",
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_startNode",0xd79,
                      *(int *)(this + 0x1650) + iVar3,iVar1);
  return iVar1;
}


