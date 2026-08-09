/* Function: getTimeStampBoot   @   00044a5e */
/* Signature: undefined __thiscall getTimeStampBoot(ExynosCameraFrame * this) */

/* android::ExynosCameraFrame::getTimeStampBoot() */

void __thiscall android::ExynosCameraFrame::getTimeStampBoot(ExynosCameraFrame *this)

{
  getMetaUdmSensorTimeStampBoot((camera2_shot_ext *)(this + 0x38));
  return;
}


