/* Function: destroy   @   00099488 */
/* Signature: undefined __thiscall destroy(ExynosCameraFrameFactory * this) */

/* android::ExynosCameraFrameFactory::destroy() */

int __thiscall android::ExynosCameraFrameFactory::destroy(ExynosCameraFrameFactory *this)

{
  bool bVar1;
  int iVar2;
  ExynosCameraFrameFactory *pEVar3;
  int iVar4;
  int iVar5;
  
  pEVar3 = this + 8;
  __android_log_print(4,DAT_00099560 + 0x994a4,DAT_00099564 + 0x994aa,*(undefined4 *)(this + 4),
                      pEVar3,"destroy",0x33);
  iVar5 = DAT_000995a8 + 0x994be;
  iVar4 = 0;
  do {
    if (*(int **)(this + iVar4 * 4 + 0x108) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)(this + iVar4 * 4 + 0x108) + 0x14))();
      if (iVar2 != 0) {
        __android_log_print(6,DAT_00099568 + 0x99532,
                            "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_pipes[%d]->destroy() fail",
                            *(undefined4 *)(this + 4),pEVar3,"destroy",0x3a,iVar4);
        if (*(void **)(this + 0x55ce0) == (void *)0x0) {
          return iVar2;
        }
        operator_delete(*(void **)(this + 0x55ce0));
        *(undefined4 *)(this + 0x55ce0) = 0;
        return iVar2;
      }
      if (*(int **)(this + iVar4 * 4 + 0x108) != (int *)0x0) {
        (**(code **)(**(int **)(this + iVar4 * 4 + 0x108) + 4))();
        *(undefined4 *)(this + iVar4 * 4 + 0x108) = 0;
      }
      __android_log_print(3,iVar5,"[CAM_ID(%d)][%s]-DEBUG(%s):Pipe(%d) destroyed",
                          *(undefined4 *)(this + 4),pEVar3,"destroy",iVar4);
    }
    bVar1 = iVar4 < 0x19;
    iVar4 = iVar4 + 1;
  } while (bVar1);
  if (*(void **)(this + 0x55ce0) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x55ce0));
    *(undefined4 *)(this + 0x55ce0) = 0;
  }
  (**(code **)(*(int *)this + 0xd4))(this,0);
  return 0;
}


