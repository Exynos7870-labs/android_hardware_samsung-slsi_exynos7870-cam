/* Function: stopThread   @   000627dc */
/* Signature: undefined __thiscall stopThread(ExynosCameraMCPipe * this) */

/* android::ExynosCameraMCPipe::stopThread() */

undefined4 __thiscall android::ExynosCameraMCPipe::stopThread(ExynosCameraMCPipe *this)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = DAT_00062888 + 0x627f6;
  __android_log_print(3,iVar4,DAT_0006288c + 0x627fc,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"stopThread",0x168);
  (**(code **)(**(int **)(this + 4) + 0xc))();
  (**(code **)(**(int **)(this + 8) + 0xc))();
  ExynosCameraList<android::ExynosCameraFrame*>::wakeupAll
            (*(ExynosCameraList<android::ExynosCameraFrame*> **)
              (this + *(int *)(*(int *)this + -0xc) + 0x2ac));
  ExynosCameraList<android::ExynosCameraFrame*>::wakeupAll
            (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1654));
  (**(code **)(*(int *)this + 0x134))(this);
  iVar2 = *(int *)(*(int *)this + -0xc);
  uVar3 = *(undefined4 *)(this + iVar2 + 0xfc0);
  uVar1 = (**(code **)(*(int *)this + 0x7c))(this);
  __android_log_print(4,iVar4,"[CAM_ID(%d)][%s]-INFO(%s[%d]):stopThread is succeed, Pipe(%d)",uVar3,
                      this + iVar2 + 0x1ac,"stopThread",0x17b,uVar1);
  return 0;
}


