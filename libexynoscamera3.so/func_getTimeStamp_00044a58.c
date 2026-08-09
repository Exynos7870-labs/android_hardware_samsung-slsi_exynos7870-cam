/* Function: getTimeStamp   @   00044a58 */
/* Signature: undefined __thiscall getTimeStamp(ExynosCameraFrame * this) */

/* android::ExynosCameraFrame::getTimeStamp() */

void __thiscall android::ExynosCameraFrame::getTimeStamp(ExynosCameraFrame *this)

{
  getMetaDmSensorTimeStamp((camera2_shot_ext *)(this + 0x38));
  return;
}


