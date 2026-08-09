/* Function: dump   @   0008eeb0 */
/* Signature: undefined __thiscall dump(ExynosCamera * this) */

/* android::ExynosCamera::dump() */

void __thiscall android::ExynosCamera::dump(ExynosCamera *this)

{
  char *pcVar1;
  
  pcVar1 = (char *)(DAT_0008ef70 + 0x8eec4);
  __android_log_print(4,DAT_0008ef74 + 0x8eec8,DAT_0008ef78 + 0x8eed2,*(undefined4 *)(this + 0x68),
                      this + 0x78,pcVar1,0x1250);
  m_printExynosCameraInfo(this,pcVar1);
  if (*(int **)(this + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x30) + 0x80))();
  }
  if (*(ExynosCameraBufferManager **)(this + 0x314) != (ExynosCameraBufferManager *)0x0) {
    ExynosCameraBufferManager::dump(*(ExynosCameraBufferManager **)(this + 0x314));
  }
  if (*(ExynosCameraBufferManager **)(this + 0x318) != (ExynosCameraBufferManager *)0x0) {
    ExynosCameraBufferManager::dump(*(ExynosCameraBufferManager **)(this + 0x318));
  }
  if (*(ExynosCameraBufferManager **)(this + 0x31c) != (ExynosCameraBufferManager *)0x0) {
    ExynosCameraBufferManager::dump(*(ExynosCameraBufferManager **)(this + 0x31c));
  }
  if (*(ExynosCameraBufferManager **)(this + 800) != (ExynosCameraBufferManager *)0x0) {
    ExynosCameraBufferManager::dump(*(ExynosCameraBufferManager **)(this + 800));
  }
  if (*(ExynosCameraBufferManager **)(this + 0x328) != (ExynosCameraBufferManager *)0x0) {
    ExynosCameraBufferManager::dump(*(ExynosCameraBufferManager **)(this + 0x328));
  }
  if (*(ExynosCameraBufferManager **)(this + 0x32c) != (ExynosCameraBufferManager *)0x0) {
    ExynosCameraBufferManager::dump(*(ExynosCameraBufferManager **)(this + 0x32c));
  }
  if (*(ExynosCameraBufferManager **)(this + 0x548) != (ExynosCameraBufferManager *)0x0) {
    ExynosCameraBufferManager::dump(*(ExynosCameraBufferManager **)(this + 0x548));
  }
  if (*(ExynosCameraBufferManager **)(this + 0x54c) != (ExynosCameraBufferManager *)0x0) {
    ExynosCameraBufferManager::dump(*(ExynosCameraBufferManager **)(this + 0x54c));
  }
  if (*(ExynosCameraBufferManager **)(this + 0x324) != (ExynosCameraBufferManager *)0x0) {
    ExynosCameraBufferManager::dump(*(ExynosCameraBufferManager **)(this + 0x324));
  }
  if (*(ExynosCameraBufferManager **)(this + 0x554) != (ExynosCameraBufferManager *)0x0) {
    ExynosCameraBufferManager::dump(*(ExynosCameraBufferManager **)(this + 0x554));
  }
  if (*(ExynosCameraBufferManager **)(this + 0x55c) != (ExynosCameraBufferManager *)0x0) {
    ExynosCameraBufferManager::dump(*(ExynosCameraBufferManager **)(this + 0x55c));
  }
  if (*(int *)(this + 0x550) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000cc0f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc0f4 + 0xcc0f8))();
  return;
}


