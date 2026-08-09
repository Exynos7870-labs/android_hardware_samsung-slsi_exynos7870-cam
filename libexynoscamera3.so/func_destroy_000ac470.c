/* Function: destroy   @   000ac470 */
/* Signature: undefined __thiscall destroy(ExynosCamera3FrameFactory * this) */

/* android::ExynosCamera3FrameFactory::destroy() */

int __thiscall android::ExynosCamera3FrameFactory::destroy(ExynosCamera3FrameFactory *this)

{
  bool bVar1;
  int iVar2;
  ExynosCamera3FrameFactory *pEVar3;
  int iVar4;
  int iVar5;
  
  pEVar3 = this + 8;
  __android_log_print(4,DAT_000ac524 + 0xac494,DAT_000ac528 + 0xac48c,*(undefined4 *)(this + 4),
                      pEVar3,"destroy",0x33);
  iVar5 = DAT_000ac56c + 0xac4a8;
  iVar4 = 0;
  do {
    if (*(int **)(this + iVar4 * 4 + 0x108) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)(this + iVar4 * 4 + 0x108) + 0x14))();
      if (iVar2 != 0) {
        __android_log_print(6,DAT_000ac52c + 0xac512,
                            "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_pipes[%d]->destroy() fail",
                            *(undefined4 *)(this + 4),pEVar3,"destroy",0x3a,iVar4);
        return iVar2;
      }
      if (*(int **)(this + iVar4 * 4 + 0x108) != (int *)0x0) {
        (**(code **)(**(int **)(this + iVar4 * 4 + 0x108) + 4))();
        *(undefined4 *)(this + iVar4 * 4 + 0x108) = 0;
      }
      __android_log_print(3,iVar5,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):Pipe(%d) destroyed",
                          *(undefined4 *)(this + 4),pEVar3,"destroy",0x40,iVar4);
    }
    bVar1 = iVar4 < 0x16;
    iVar4 = iVar4 + 1;
  } while (bVar1);
  (**(code **)(*(int *)this + 0xd4))(this,0);
  return 0;
}


