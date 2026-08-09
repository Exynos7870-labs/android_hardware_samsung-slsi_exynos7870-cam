/* Function: init   @   00045ad6 */
/* Signature: undefined __thiscall init(ExynosCameraStreamAllocator * this, camera3_stream * param_1) */

/* android::ExynosCameraStreamAllocator::init(camera3_stream*) */

undefined4 __thiscall
android::ExynosCameraStreamAllocator::init
          (ExynosCameraStreamAllocator *this,camera3_stream *param_1)

{
  *(camera3_stream **)(this + 4) = param_1;
  return 0;
}


