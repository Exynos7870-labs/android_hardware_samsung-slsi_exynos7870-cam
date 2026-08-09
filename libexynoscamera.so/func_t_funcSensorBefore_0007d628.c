/* Function: t_funcSensorBefore   @   0007d628 */
/* Signature: undefined __thiscall t_funcSensorBefore(ExynosCameraActivityFlash * this, void * param_1) */

/* android::ExynosCameraActivityFlash::t_funcSensorBefore(void*) */

undefined4 __thiscall
android::ExynosCameraActivityFlash::t_funcSensorBefore
          (ExynosCameraActivityFlash *this,void *param_1)

{
  ExynosCameraBuffer::operator=((ExynosCameraBuffer *)(this + 0x98),param_1);
  return 1;
}


