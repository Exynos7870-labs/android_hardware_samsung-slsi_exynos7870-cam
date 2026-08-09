/* Function: clrBuffers   @   0004dd98 */
/* Signature: undefined __thiscall clrBuffers(ExynosCameraNode * this) */

/* android::ExynosCameraNode::clrBuffers() */

void __thiscall android::ExynosCameraNode::clrBuffers(ExynosCameraNode *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int local_10;
  int local_c;
  
  local_c = **(int **)(DAT_0004de20 + 0x4dda4);
  local_10 = 0;
  if (*(int *)(this + 0x11d0) - 3U < 2) {
    iVar1 = m_clrBuffers(this,&local_10);
    if (-1 < iVar1) {
      uVar2 = 0;
      goto LAB_0004de0a;
    }
    uVar2 = *(undefined4 *)(this + 0x214);
    pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s):m_clrBuffers fail result[%d]";
    iVar3 = DAT_0004de38 + 0x4de02;
    iVar1 = local_10;
  }
  else {
    uVar2 = *(undefined4 *)(this + 0x214);
    iVar1 = 0x206;
    pcVar4 = (char *)(DAT_0004de34 + 0x4dde4);
    iVar3 = DAT_0004de30 + 0x4dde8;
  }
  __android_log_print(6,iVar3,pcVar4,uVar2,this + 0x12,"clrBuffers",iVar1);
  uVar2 = 0xffffffda;
LAB_0004de0a:
  if (**(int **)(DAT_0004de74 + 0x4de12) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


