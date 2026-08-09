/* Function: ~DeleteWorker   @   00047ddc */
/* Signature: undefined __thiscall ~DeleteWorker(DeleteWorker * this) */

/* android::DeleteWorker::~DeleteWorker() */

void __thiscall android::DeleteWorker::~DeleteWorker(DeleteWorker *this)

{
  int iVar1;
  int *in_r1;
  
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  __android_log_print(3,DAT_00047e3c + 0x47e0e,DAT_00047e40 + 0x47e10,*(undefined4 *)(this + 4),
                      this + 8,"~DeleteWorker",this + 8,*(undefined4 *)(this + 4),
                      *(undefined4 *)(this + 0x10c));
  (**(code **)(*(int *)this + 0x20))(this);
  FrameWorker::~FrameWorker((FrameWorker *)this);
  return;
}


