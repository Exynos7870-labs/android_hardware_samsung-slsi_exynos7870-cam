/* Function: clrBuffers   @   00055d50 */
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
  
  local_c = **(int **)(DAT_00055dd8 + 0x55d5c);
  local_10 = 0;
  if (*(int *)(this + 0x11d0) - 3U < 2) {
    iVar1 = m_clrBuffers(this,&local_10);
    if (-1 < iVar1) {
      uVar2 = 0;
      goto LAB_00055dc2;
    }
    uVar2 = *(undefined4 *)(this + 0x214);
    pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s):m_clrBuffers fail result[%d]";
    iVar3 = DAT_00055df0 + 0x55dba;
    iVar1 = local_10;
  }
  else {
    uVar2 = *(undefined4 *)(this + 0x214);
    iVar1 = 0x206;
    pcVar4 = (char *)(DAT_00055dec + 0x55d9c);
    iVar3 = DAT_00055de8 + 0x55da0;
  }
  __android_log_print(6,iVar3,pcVar4,uVar2,this + 0x12,"clrBuffers",iVar1);
  uVar2 = 0xffffffda;
LAB_00055dc2:
  if (**(int **)(DAT_00055e2c + 0x55dca) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


