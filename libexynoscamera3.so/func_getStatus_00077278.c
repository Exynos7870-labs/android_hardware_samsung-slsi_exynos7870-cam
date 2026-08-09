/* Function: getStatus   @   00077278 */
/* Signature: undefined __thiscall getStatus(ExynosCameraBufferManager * this, int param_1, ExynosCameraBufferStatus * param_2) */

/* android::ExynosCameraBufferManager::getStatus(int, android::ExynosCameraBufferStatus*) */

undefined4 __thiscall
android::ExynosCameraBufferManager::getStatus
          (ExynosCameraBufferManager *this,int param_1,ExynosCameraBufferStatus *param_2)

{
  *(undefined4 *)param_2 = *(undefined4 *)(this + param_1 * 0x74 + 0x8c);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(this + param_1 * 0x74 + 0x90);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(this + param_1 * 0x74 + 0x94);
  return 0;
}


