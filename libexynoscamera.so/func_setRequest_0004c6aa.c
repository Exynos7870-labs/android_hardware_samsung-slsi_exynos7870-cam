/* Function: setRequest   @   0004c6aa */
/* Signature: undefined __thiscall setRequest(ExynosCameraFrame * this, bool param_1, bool param_2, bool param_3, bool param_4, bool param_5, bool param_6) */

/* android::ExynosCameraFrame::setRequest(bool, bool, bool, bool, bool, bool) */

void __thiscall
android::ExynosCameraFrame::setRequest
          (ExynosCameraFrame *this,bool param_1,bool param_2,bool param_3,bool param_4,bool param_5,
          bool param_6)

{
  this[0x82e2] = (ExynosCameraFrame)param_2;
  this[0x82e3] = (ExynosCameraFrame)param_1;
  this[0x82e4] = (ExynosCameraFrame)param_3;
  this[0x82f1] = (ExynosCameraFrame)param_4;
  this[0x82e7] = (ExynosCameraFrame)param_5;
  this[0x82e9] = (ExynosCameraFrame)param_6;
  return;
}


