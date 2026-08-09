/* Function: clear   @   0008fc5a */
/* Signature: undefined __thiscall clear(List<android::ExynosCameraBuffer> * this) */

/* android::List<android::ExynosCameraBuffer>::clear() */

void __thiscall
android::List<android::ExynosCameraBuffer>::clear(List<android::ExynosCameraBuffer> *this)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar2 = *(void **)(this + 4);
  pvVar1 = *(void **)((int)pvVar2 + 0x78);
  pvVar3 = pvVar2;
  if (*(void **)((int)pvVar2 + 0x78) != pvVar2) {
    do {
      pvVar3 = *(void **)((int)pvVar1 + 0x78);
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
        pvVar2 = *(void **)(this + 4);
      }
      pvVar1 = pvVar3;
    } while (pvVar3 != pvVar2);
  }
  *(void **)((int)pvVar3 + 0x74) = pvVar3;
  *(int *)(*(int *)(this + 4) + 0x78) = *(int *)(this + 4);
  return;
}


