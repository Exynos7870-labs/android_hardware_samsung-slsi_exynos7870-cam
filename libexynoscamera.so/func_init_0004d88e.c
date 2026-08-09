/* Function: init   @   0004d88e */
/* Signature: undefined __thiscall init(ExynosCameraStreamAllocator * this, camera3_stream * param_1) */

/* android::ExynosCameraStreamAllocator::init(camera3_stream*) */

undefined4 __thiscall
android::ExynosCameraStreamAllocator::init
          (ExynosCameraStreamAllocator *this,camera3_stream *param_1)

{
  *(camera3_stream **)(this + 4) = param_1;
  return 0;
}


