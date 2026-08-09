/* Function: instantOnPushFrameQ   @   0006dcbc */
/* Signature: undefined __thiscall instantOnPushFrameQ(ExynosCameraPipe * this, TYPE param_1, ExynosCameraFrame * * param_2) */

/* android::ExynosCameraPipe::instantOnPushFrameQ(android::BUFFERQ_TYPE::TYPE,
   android::ExynosCameraFrame**) */

undefined4 __thiscall
android::ExynosCameraPipe::instantOnPushFrameQ
          (ExynosCameraPipe *this,int param_2,ExynosCameraFrame **param_3)

{
  ExynosCameraList<android::ExynosCameraFrame*> *this_00;
  
  if (param_2 == 1) {
    this_00 = *(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x2b0);
  }
  else {
    this_00 = *(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x2ac);
  }
  ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ(this_00,param_3);
  return 0;
}


