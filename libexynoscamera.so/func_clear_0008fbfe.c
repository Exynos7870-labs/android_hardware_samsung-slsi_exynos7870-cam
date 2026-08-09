/* Function: clear   @   0008fbfe */
/* Signature: undefined __thiscall clear(List<android::ExynosCameraJpegCallbackBuffer> * this) */

/* android::List<android::ExynosCameraJpegCallbackBuffer>::clear() */

void __thiscall
android::List<android::ExynosCameraJpegCallbackBuffer>::clear
          (List<android::ExynosCameraJpegCallbackBuffer> *this)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar2 = *(void **)(this + 4);
  pvVar1 = *(void **)((int)pvVar2 + 0x7c);
  pvVar3 = pvVar2;
  if (*(void **)((int)pvVar2 + 0x7c) != pvVar2) {
    do {
      pvVar3 = *(void **)((int)pvVar1 + 0x7c);
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
        pvVar2 = *(void **)(this + 4);
      }
      pvVar1 = pvVar3;
    } while (pvVar3 != pvVar2);
  }
  *(void **)((int)pvVar3 + 0x78) = pvVar3;
  *(int *)(*(int *)(this + 4) + 0x7c) = *(int *)(this + 4);
  return;
}


