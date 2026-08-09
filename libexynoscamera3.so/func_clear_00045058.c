/* Function: clear   @   00045058 */
/* Signature: undefined __thiscall clear(List<unsigned_int> * this) */

/* android::List<unsigned int>::clear() */

void __thiscall android::List<unsigned_int>::clear(List<unsigned_int> *this)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar2 = *(void **)(this + 4);
  pvVar1 = *(void **)((int)pvVar2 + 8);
  pvVar3 = pvVar2;
  if (*(void **)((int)pvVar2 + 8) != pvVar2) {
    do {
      pvVar3 = *(void **)((int)pvVar1 + 8);
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
        pvVar2 = *(void **)(this + 4);
      }
      pvVar1 = pvVar3;
    } while (pvVar3 != pvVar2);
  }
  *(void **)((int)pvVar3 + 4) = pvVar3;
  *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 4);
  return;
}


