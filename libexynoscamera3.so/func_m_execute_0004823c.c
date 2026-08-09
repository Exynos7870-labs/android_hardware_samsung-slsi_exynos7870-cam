/* Function: m_execute   @   0004823c */
/* Signature: undefined __thiscall m_execute(DeleteWorker * this, ExynosCameraFrame * param_1) */

/* android::DeleteWorker::m_execute(android::ExynosCameraFrame*) */

void __thiscall android::DeleteWorker::m_execute(DeleteWorker *this,ExynosCameraFrame *param_1)

{
  int iVar1;
  undefined4 uVar2;
  ExynosCameraFrame *local_10;
  int local_c;
  
  local_c = **(int **)(DAT_000482bc + 0x48248);
  iVar1 = *(int *)(this + 0x10c);
  local_10 = param_1;
  if (iVar1 == 2) {
    ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
              (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x11c),&local_10);
    (**(code **)(**(int **)(this + 0x108) + 0x1c))();
    uVar2 = 0;
  }
  else if (iVar1 == 1) {
    (**(code **)(*(int *)this + 0x28))(this);
    uVar2 = 0;
  }
  else {
    __android_log_print(6,DAT_000482c4 + 0x4829c,DAT_000482c8 + 0x4829e,*(undefined4 *)(this + 4),
                        this + 8,DAT_000482c0 + 0x48292,0x212,iVar1);
    uVar2 = 0xffffffff;
  }
  if (**(int **)(DAT_000482cc + 0x482ae) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


