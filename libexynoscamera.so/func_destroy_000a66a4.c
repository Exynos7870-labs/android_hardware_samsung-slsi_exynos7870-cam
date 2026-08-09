/* Function: destroy   @   000a66a4 */
/* Signature: undefined __thiscall destroy(ExynosCameraFrameFactoryVision * this) */

/* android::ExynosCameraFrameFactoryVision::destroy() */

int __thiscall
android::ExynosCameraFrameFactoryVision::destroy(ExynosCameraFrameFactoryVision *this)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ExynosCameraFrameFactoryVision *pEVar5;
  
  pEVar5 = this + 8;
  __android_log_print(4,DAT_000a6750 + 0xa66c0,DAT_000a6754 + 0xa66c6,*(undefined4 *)(this + 4),
                      pEVar5,"destroy",0x41);
  iVar4 = DAT_000a6798 + 0xa66de;
  iVar3 = 0;
  do {
    if (*(int **)(this + iVar3 * 4 + 0x108) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)(this + iVar3 * 4 + 0x108) + 0x14))();
      if (iVar2 != 0) {
        __android_log_print(6,DAT_000a6758 + 0xa6738,
                            "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_pipes[%d]->destroy() fail",
                            *(undefined4 *)(this + 4),pEVar5,"destroy",0x48,iVar3);
        return iVar2;
      }
      if (*(int **)(this + iVar3 * 4 + 0x108) != (int *)0x0) {
        (**(code **)(**(int **)(this + iVar3 * 4 + 0x108) + 4))();
        *(undefined4 *)(this + iVar3 * 4 + 0x108) = 0;
      }
      __android_log_print(3,iVar4,"[CAM_ID(%d)][%s]-DEBUG(%s):Pipe(%d) destroyed",
                          *(undefined4 *)(this + 4),pEVar5,"destroy",iVar3);
    }
    bVar1 = iVar3 < 0x19;
    iVar3 = iVar3 + 1;
  } while (bVar1);
  (**(code **)(*(int *)this + 0xd4))(this,0);
  return 0;
}


