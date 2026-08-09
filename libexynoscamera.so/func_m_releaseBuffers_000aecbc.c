/* Function: m_releaseBuffers   @   000aecbc */
/* Signature: undefined __thiscall m_releaseBuffers(ExynosCamera * this) */

/* android::ExynosCamera::m_releaseBuffers() */

undefined4 __thiscall android::ExynosCamera::m_releaseBuffers(ExynosCamera *this)

{
  __android_log_print(4,DAT_000aedd4 + 0xaecd8,"[CAM_ID(%d)][%s]-INFO(%s[%d]):release buffer",
                      *(undefined4 *)(this + 0x68),this + 0x78,"m_releaseBuffers",0xcad);
  if (*(int **)(this + 0x314) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x314) + 8))();
  }
  if (*(int **)(this + 0x318) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x318) + 8))();
  }
  if (*(int **)(this + 0x31c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x31c) + 8))();
  }
  if (*(int **)(this + 800) != (int *)0x0) {
    (**(code **)(**(int **)(this + 800) + 8))();
  }
  if (*(int **)(this + 0x328) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x328) + 8))();
  }
  if (*(int **)(this + 0x32c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x32c) + 8))();
  }
  if (*(int **)(this + 0x548) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x548) + 8))();
  }
  if (*(int **)(this + 0x54c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x54c) + 8))();
  }
  if (*(int **)(this + 0x324) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x324) + 8))();
  }
  if (*(int **)(this + 0x554) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x554) + 8))();
  }
  if (*(int **)(this + 0x558) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x558) + 8))();
  }
  if (*(int **)(this + 0x55c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x55c) + 8))();
  }
  if (*(int **)(this + 0x550) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x550) + 8))();
  }
  if (*(int **)(this + 0x370) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x370) + 8))();
  }
  if (*(int **)(this + 0x4c8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x4c8) + 8))();
  }
  if (*(int **)(this + 0x4cc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x4cc) + 8))();
  }
  __android_log_print(4,DAT_000aee08 + 0xaedb2,"[CAM_ID(%d)][%s]-INFO(%s[%d]):free buffer done",
                      *(undefined4 *)(this + 0x68),this + 0x78,"m_releaseBuffers",0xcf6);
  return 0;
}


