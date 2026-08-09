/* Function: updateStatus   @   00078fd0 */
/* Signature: undefined __thiscall updateStatus(ExynosCameraBufferManager * this, int param_1, int param_2, EXYNOS_CAMERA_BUFFER_POSITION param_3, EXYNOS_CAMERA_BUFFER_PERMISSION param_4) */

/* android::ExynosCameraBufferManager::updateStatus(int, int,
   android::EXYNOS_CAMERA_BUFFER_POSITION, android::EXYNOS_CAMERA_BUFFER_PERMISSION) */

undefined4 __thiscall
android::ExynosCameraBufferManager::updateStatus
          (ExynosCameraBufferManager *this,int param_1,undefined4 param_2,undefined4 param_4,
          undefined4 param_5)

{
  undefined4 uVar1;
  
  if (param_1 < 0) {
    __android_log_print(6,DAT_0007902c + 0x79010,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):Invalid buffer index %d",
                        *(undefined4 *)(this + 0xfb0),this + 0xeb0,"updateStatus",0x354,param_1);
    uVar1 = 0xffffffea;
  }
  else {
    *(int *)(this + param_1 * 0x74 + 0x30) = param_1;
    *(undefined4 *)(this + param_1 * 0x74 + 0x8c) = param_2;
    *(undefined4 *)(this + param_1 * 0x74 + 0x90) = param_4;
    *(undefined4 *)(this + param_1 * 0x74 + 0x94) = param_5;
    uVar1 = 0;
  }
  return uVar1;
}


