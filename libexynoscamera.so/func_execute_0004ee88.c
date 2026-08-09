/* Function: execute   @   0004ee88 */
/* Signature: undefined __thiscall execute(CreateWorker * this, ExynosCameraFrame * param_1, ExynosCameraFrame * * param_2) */

/* android::CreateWorker::execute(android::ExynosCameraFrame*, android::ExynosCameraFrame**) */

undefined4 __thiscall
android::CreateWorker::execute
          (CreateWorker *this,ExynosCameraFrame *param_1,ExynosCameraFrame **param_2)

{
  int iVar1;
  ExynosCameraFrame *pEVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar1 = (**(code **)(*(int *)this + 0x30))(this);
  if (iVar1 == 0) {
    uVar5 = *(undefined4 *)(this + 4);
    uVar6 = 0x9f;
    iVar1 = DAT_0004eef0 + 0x4eebc;
    iVar3 = DAT_0004eef4 + 0x4eec6;
    iVar4 = DAT_0004eef8 + 0x4eec8;
  }
  else {
    pEVar2 = (ExynosCameraFrame *)(**(code **)(*(int *)this + 0x40))(this);
    *param_2 = pEVar2;
    if (pEVar2 != (ExynosCameraFrame *)0x0) {
      return 0;
    }
    uVar5 = *(undefined4 *)(this + 4);
    uVar6 = 0xa6;
    iVar1 = DAT_0004eefc + 0x4eed8;
    iVar3 = DAT_0004ef00 + 0x4eee0;
    iVar4 = DAT_0004ef04 + 0x4eee2;
  }
  __android_log_print(6,iVar3,iVar4,uVar5,this + 8,iVar1,uVar6);
  return 0xffffffff;
}


