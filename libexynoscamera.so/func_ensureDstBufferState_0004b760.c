/* Function: ensureDstBufferState   @   0004b760 */
/* Signature: undefined __thiscall ensureDstBufferState(ExynosCameraFrame * this, uint param_1, entity_buffer_state param_2) */

/* android::ExynosCameraFrame::ensureDstBufferState(unsigned int, android::entity_buffer_state) */

void __thiscall
android::ExynosCameraFrame::ensureDstBufferState(ExynosCameraFrame *this,uint param_1,int param_3)

{
  int iVar1;
  int iVar2;
  int local_20;
  int local_1c;
  
  iVar2 = 0;
  local_1c = **(int **)(DAT_0004b7c4 + 0x4b772);
  do {
    iVar1 = getDstBufferState(this,param_1,(entity_buffer_state *)&local_20,0);
    if (iVar1 == 0) {
      if (local_20 == param_3) {
        iVar1 = 0;
LAB_0004b7ac:
        if (**(int **)(DAT_0004b7c8 + 0x4b7b4) == local_1c) {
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
    if ((iVar1 == 0) || (99 < iVar2)) goto LAB_0004b7ac;
  } while( true );
}


