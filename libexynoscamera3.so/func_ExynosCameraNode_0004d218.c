/* Function: ExynosCameraNode   @   0004d218 */
/* Signature: undefined __thiscall ExynosCameraNode(ExynosCameraNode * this) */

/* android::ExynosCameraNode::ExynosCameraNode() */

ExynosCameraNode * __thiscall android::ExynosCameraNode::ExynosCameraNode(ExynosCameraNode *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  iVar7 = DAT_0004d33c;
  piVar5 = (int *)(DAT_0004d338 + 0x4d226);
  *(undefined4 *)(this + 8) = 0;
  iVar6 = *piVar5;
  iVar7 = *(int *)(iVar7 + 0x4d22a);
  *(undefined4 *)(this + 0xc) = 0;
  *(int *)(this + 4) = iVar6 + 8;
  *(int *)this = iVar7 + 8;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x338),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x344),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x348),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x34c),(pthread_mutexattr_t *)0x0);
  iVar7 = 0x350;
  do {
    ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)(this + iVar7));
    bVar8 = iVar7 != 0x115c;
    iVar7 = iVar7 + 0x74;
  } while (bVar8);
  *(int *)(this + 0x11d8) = *(int *)(DAT_0004d340 + 0x4d284) + 8;
  pvVar4 = operator_new__(0xc);
  *(void **)(this + 0x11dc) = pvVar4;
  *(void **)((int)pvVar4 + 4) = pvVar4;
  *(void **)((int)pvVar4 + 8) = pvVar4;
  __aeabi_memclr(this + 0x12,0x100);
  __aeabi_memclr(this + 0x112,0x100);
  __aeabi_memclr(this + 0x224,0xcc);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x11d0) = 0;
  this[0x2dc] = (ExynosCameraNode)0xff;
  *(undefined2 *)(this + 0x10) = 0;
  *(undefined2 *)(this + 0x33c) = 0;
  *(undefined4 *)(this + 0x2f0) = 0;
  *(undefined4 *)(this + 0x2f4) = uVar1;
  *(undefined4 *)(this + 0x2f8) = uVar2;
  *(undefined4 *)(this + 0x2fc) = uVar3;
  *(undefined4 *)(this + 0x300) = 0;
  *(undefined4 *)(this + 0x228) = 0xffffffff;
  *(undefined4 *)(this + 0x22c) = 0xffffffff;
  *(undefined4 *)(this + 0x230) = 0xffffffff;
  *(undefined4 *)(this + 0x238) = 7;
  *(undefined4 *)(this + 0x314) = 0;
  *(undefined4 *)(this + 0x328) = 0;
  *(undefined4 *)(this + 0x32c) = uVar1;
  *(undefined4 *)(this + 0x330) = uVar2;
  *(undefined4 *)(this + 0x334) = uVar3;
  *(undefined4 *)(this + 0x304) = 0;
  *(undefined4 *)(this + 0x308) = uVar1;
  *(undefined4 *)(this + 0x30c) = uVar2;
  *(undefined4 *)(this + 0x310) = uVar3;
  *(undefined4 *)(this + 0x340) = 0;
  *(undefined4 *)(this + 0x214) = 0;
  *(undefined4 *)(this + 0x218) = 0xffffffff;
  *(undefined4 *)(this + 0x21c) = 0xffffffff;
  *(undefined4 *)(this + 0x220) = 0xffffffff;
  *(undefined4 *)(this + 0x318) = 0;
  *(undefined4 *)(this + 0x31c) = uVar1;
  *(undefined4 *)(this + 800) = uVar2;
  *(undefined4 *)(this + 0x324) = uVar3;
  *(undefined4 *)(this + 0x2f0) = 0xffffffff;
  *(undefined4 *)(this + 0x2f4) = 0;
  *(undefined4 *)(this + 0x2f8) = 0;
  iVar7 = 0x350;
  do {
    *(undefined4 *)(this + iVar7) = 0xffffffff;
    iVar7 = iVar7 + 0x74;
  } while (iVar7 != 0x11d0);
  *(undefined4 *)(this + 0x11d4) = 0;
  return this;
}


