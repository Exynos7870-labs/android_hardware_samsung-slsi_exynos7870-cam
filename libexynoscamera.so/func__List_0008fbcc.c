/* Function: ~List   @   0008fbcc */
/* Signature: undefined __thiscall ~List(List<android::ExynosCameraJpegCallbackBuffer> * this) */

/* android::List<android::ExynosCameraJpegCallbackBuffer>::~List() */

List<android::ExynosCameraJpegCallbackBuffer> * __thiscall
android::List<android::ExynosCameraJpegCallbackBuffer>::~List
          (List<android::ExynosCameraJpegCallbackBuffer> *this)

{
  *(int *)this = *(int *)(DAT_0008fbec + 0x8fbd6) + 8;
  clear(this);
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 4));
  }
  return this;
}


