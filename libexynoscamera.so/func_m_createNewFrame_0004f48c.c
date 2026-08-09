/* Function: m_createNewFrame   @   0004f48c */
/* Signature: undefined __thiscall m_createNewFrame(CreateWorker * this) */

/* android::CreateWorker::m_createNewFrame() */

void __thiscall android::CreateWorker::m_createNewFrame(CreateWorker *this)

{
  ExynosCameraFrame *this_00;
  int iVar1;
  timeval local_30;
  timeval local_28;
  int local_1c;
  
  local_30.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_28.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_28.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_1c = **(int **)(DAT_0004f550 + 0x4f4a0);
  local_30.tv_sec = 0;
  gettimeofday(&local_30,(__timezone_ptr_t)0x0);
  this_00 = operator_new(0x8378);
  ExynosCameraFrame::ExynosCameraFrame(this_00);
  gettimeofday(&local_28,(__timezone_ptr_t)0x0);
  if (1000 < (local_28.tv_sec - local_30.tv_sec) * 1000 +
             (local_28.tv_usec / 1000 - local_30.tv_usec / 1000)) {
    __android_log_print(5,DAT_0004f568 + 0x4f524,DAT_0004f56c + 0x4f532,*(undefined4 *)(this + 4),
                        this + 8,"m_createNewFrame",0x11f,this_00,
                        (local_28.tv_usec - local_30.tv_usec) +
                        (local_28.tv_sec - local_30.tv_sec) * 1000000);
  }
  iVar1 = **(int **)(DAT_0004f570 + 0x4f53c) - local_1c;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


