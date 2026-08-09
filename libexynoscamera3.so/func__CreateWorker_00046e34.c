/* Function: ~CreateWorker   @   00046e34 */
/* Signature: undefined __thiscall ~CreateWorker(CreateWorker * this) */

/* android::CreateWorker::~CreateWorker() */

void __thiscall android::CreateWorker::~CreateWorker(CreateWorker *this)

{
  int iVar1;
  int *in_r1;
  
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  __android_log_print(3,DAT_00046e94 + 0x46e66,DAT_00046e98 + 0x46e68,*(undefined4 *)(this + 4),
                      this + 8,"~CreateWorker",this + 8,*(undefined4 *)(this + 4),
                      *(undefined4 *)(this + 0x10c));
  (**(code **)(*(int *)this + 0x20))(this);
  FrameWorker::~FrameWorker((FrameWorker *)this);
  return;
}


