/* Function: execute   @   000470d0 */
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
    iVar1 = DAT_00047138 + 0x47104;
    iVar3 = DAT_0004713c + 0x4710e;
    iVar4 = DAT_00047140 + 0x47110;
  }
  else {
    pEVar2 = (ExynosCameraFrame *)(**(code **)(*(int *)this + 0x40))(this);
    *param_2 = pEVar2;
    if (pEVar2 != (ExynosCameraFrame *)0x0) {
      return 0;
    }
    uVar5 = *(undefined4 *)(this + 4);
    uVar6 = 0xa6;
    iVar1 = DAT_00047144 + 0x47120;
    iVar3 = DAT_00047148 + 0x47128;
    iVar4 = DAT_0004714c + 0x4712a;
  }
  __android_log_print(6,iVar3,iVar4,uVar5,this + 8,iVar1,uVar6);
  return 0xffffffff;
}


