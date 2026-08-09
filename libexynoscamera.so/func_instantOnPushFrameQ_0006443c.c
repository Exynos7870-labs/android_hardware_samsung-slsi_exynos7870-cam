/* Function: instantOnPushFrameQ   @   0006443c */
/* Signature: undefined __thiscall instantOnPushFrameQ(ExynosCameraMCPipe * this, TYPE param_1, ExynosCameraFrame * * param_2) */

/* android::ExynosCameraMCPipe::instantOnPushFrameQ(android::BUFFERQ_TYPE::TYPE,
   android::ExynosCameraFrame**) */

undefined4 __thiscall
android::ExynosCameraMCPipe::instantOnPushFrameQ
          (ExynosCameraMCPipe *this,int param_2,ExynosCameraFrame **param_3)

{
  ExynosCameraList<android::ExynosCameraFrame*> *this_00;
  
  if (param_2 == 1) {
    this_00 = *(ExynosCameraList<android::ExynosCameraFrame*> **)
               (this + *(int *)(*(int *)this + -0xc) + 0x2b0);
  }
  else {
    this_00 = *(ExynosCameraList<android::ExynosCameraFrame*> **)
               (this + *(int *)(*(int *)this + -0xc) + 0x2ac);
  }
  ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ(this_00,param_3);
  return 0;
}


