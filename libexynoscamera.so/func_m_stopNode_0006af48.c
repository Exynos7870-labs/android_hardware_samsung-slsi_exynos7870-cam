/* Function: m_stopNode   @   0006af48 */
/* Signature: undefined __thiscall m_stopNode(ExynosCameraMCPipe * this) */

/* android::ExynosCameraMCPipe::m_stopNode() */

int __thiscall android::ExynosCameraMCPipe::m_stopNode(ExynosCameraMCPipe *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  __android_log_print(3,DAT_0006b0fc + 0x6af78,DAT_0006b100 + 0x6af62,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_stopNode",0xd84);
  if (*(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78) == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78) + 0xa8))();
    if (iVar1 != 0) {
      __android_log_print(6,DAT_0006b104 + 0x6afc0,
                          "[CAM_ID(%d)][%s]-ERR(%s[%d]):node(%s)->stop fail, ret(%d)",
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_stopNode",0xd8b,
                          *(int *)(this + 0x1650) + 200,iVar1);
    }
    iVar1 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78) + 0x6c))();
    if (iVar1 != 0) {
      __android_log_print(6,DAT_0006b144 + 0x6b004,DAT_0006b148 + 0x6b008,
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_stopNode",0xd93,
                          *(int *)(this + 0x1650) + 200,iVar1);
    }
    (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78) + 0xe0))();
  }
  iVar4 = 0x2f;
  iVar3 = 0x11c8;
  iVar5 = DAT_0006b14c + 0x6b036;
  do {
    if (*(int **)(this + iVar4 * 4 + *(int *)(*(int *)this + -0xc)) != (int *)0x0) {
      iVar1 = (**(code **)(**(int **)(this + iVar4 * 4 + *(int *)(*(int *)this + -0xc)) + 0xa8))();
      if (iVar1 != 0) {
        __android_log_print(6,iVar5,"[CAM_ID(%d)][%s]-ERR(%s[%d]):node(%s)->stop fail, ret(%d)",
                            *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                            this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_stopNode",0xda2,
                            *(int *)(this + 0x1650) + iVar3,iVar1);
      }
      iVar1 = (**(code **)(**(int **)(this + iVar4 * 4 + *(int *)(*(int *)this + -0xc)) + 0x6c))();
      if (iVar1 != 0) {
        __android_log_print(6,DAT_0006b150 + 0x6b0be,DAT_0006b154 + 0x6b0c0,
                            *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                            this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_stopNode",0xdaa,
                            *(int *)(this + 0x1650) + iVar3,iVar1);
      }
      (**(code **)(**(int **)(this + iVar4 * 4 + *(int *)(*(int *)this + -0xc)) + 0xe0))();
    }
    iVar2 = iVar4 + -0x1e;
    iVar4 = iVar4 + -1;
    iVar3 = iVar3 + -0x100;
  } while (1 < iVar2);
  return iVar1;
}


