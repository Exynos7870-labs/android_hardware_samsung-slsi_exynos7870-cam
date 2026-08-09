/* Function: m_registerStreamBuffers   @   0009710c */
/* Signature: undefined __thiscall m_registerStreamBuffers(ExynosCamera3 * this, camera3_capture_request * param_1) */

/* android::ExynosCamera3::m_registerStreamBuffers(camera3_capture_request*) */

void __thiscall
android::ExynosCamera3::m_registerStreamBuffers
          (ExynosCamera3 *this,camera3_capture_request *param_1)

{
  int iVar1;
  uint uVar2;
  camera3_stream_buffer *pcVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_30;
  uint local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_0009728c + 0x9711a);
  local_2c = 0xffffffff;
  local_30 = 0;
  iVar5 = *(int *)param_1;
  pcVar3 = *(camera3_stream_buffer **)(param_1 + 8);
  if (pcVar3 != (camera3_stream_buffer *)0x0) {
    (**(code **)(**(int **)(*(int *)pcVar3 + 0x18) + 0x24))
              (*(int **)(*(int *)pcVar3 + 0x18),&local_2c);
    iVar1 = (int)((longlong)(int)local_2c * -0x6db6db6d + ((ulonglong)local_2c << 0x20) >> 0x20);
    if (local_2c + ((iVar1 >> 2) - (iVar1 >> 0x1f)) * -7 == 5) {
      m_registerBuffers(this,*(ExynosCameraBufferManager **)(this + 0x74),iVar5,pcVar3);
    }
    else {
      __android_log_print(6,DAT_00097290 + 0x9718e,DAT_00097294 + 0x97190,"m_registerStreamBuffers",
                          0x1c27,iVar5,pcVar3,local_2c,*(undefined4 *)(*(int *)pcVar3 + 4),
                          *(undefined4 *)(*(int *)pcVar3 + 8));
    }
  }
  iVar5 = *(int *)(param_1 + 0xc);
  if (iVar5 != 0) {
    piVar4 = *(int **)(param_1 + 0x10);
    do {
      piVar6 = *(int **)(*piVar4 + 0x18);
      (**(code **)(*piVar6 + 0x24))(piVar6,&local_2c);
      (**(code **)(*piVar6 + 0x5c))(piVar6,&local_30);
      iVar1 = (int)((longlong)(int)local_2c * -0x6db6db6d + ((ulonglong)local_2c << 0x20) >> 0x20);
      uVar2 = local_2c + ((iVar1 >> 2) - (iVar1 >> 0x1f)) * -7;
      if (uVar2 < 7) {
                    /* WARNING: Could not recover jumptable at 0x000971e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(&UNK_000971e6 + (uint)(byte)(&UNK_000971e6)[uVar2] * 2))();
        return;
      }
      __android_log_print(6,DAT_000972b4 + 0x97262,DAT_000972b8 + 0x97264,"m_registerStreamBuffers",
                          0x1c6d,*(undefined4 *)param_1,piVar4,local_2c,*(undefined4 *)(*piVar4 + 4)
                          ,*(undefined4 *)(*piVar4 + 8));
      iVar5 = iVar5 + -1;
      piVar4 = piVar4 + 5;
    } while (iVar5 != 0);
  }
  iVar5 = **(int **)(DAT_000972b0 + 0x9727a) - local_28;
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar5);
  }
  return;
}


