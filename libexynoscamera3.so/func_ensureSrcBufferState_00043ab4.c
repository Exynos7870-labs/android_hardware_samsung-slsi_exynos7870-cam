/* Function: ensureSrcBufferState   @   00043ab4 */
/* Signature: undefined __thiscall ensureSrcBufferState(ExynosCameraFrame * this, uint param_1, entity_buffer_state param_2) */

/* android::ExynosCameraFrame::ensureSrcBufferState(unsigned int, android::entity_buffer_state) */

void __thiscall
android::ExynosCameraFrame::ensureSrcBufferState(ExynosCameraFrame *this,uint param_1,int param_3)

{
  int iVar1;
  int iVar2;
  int local_20;
  int local_1c;
  
  iVar2 = 0;
  local_1c = **(int **)(DAT_00043b18 + 0x43ac6);
  do {
    iVar1 = getSrcBufferState(this,param_1,(entity_buffer_state *)&local_20);
    if (iVar1 == 0) {
      if (local_20 == param_3) {
        iVar1 = 0;
LAB_00043afe:
        if (**(int **)(DAT_00043b1c + 0x43b06) == local_1c) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(iVar1);
      }
      usleep(100);
      iVar2 = iVar2 + 1;
      iVar1 = -0x16;
      if (iVar2 == 10) {
        iVar1 = -0x6e;
      }
    }
    if ((iVar1 == 0) || (99 < iVar2)) goto LAB_00043afe;
  } while( true );
}


