/* Function: m_allocBuffers   @   0009fe68 */
/* Signature: undefined __thiscall m_allocBuffers(ExynosCamera3 * this, ExynosCameraBufferManager * param_1, int param_2, uint * param_3, uint * param_4, int param_5, int param_6, exynos_camera_buffer_type param_7, buffer_manager_allocation_mode param_8, bool param_9, bool param_10) */

/* android::ExynosCamera3::m_allocBuffers(android::ExynosCameraBufferManager*, int, unsigned int*,
   unsigned int*, int, int, android::exynos_camera_buffer_type,
   android::buffer_manager_allocation_mode, bool, bool) */

uint __thiscall
android::ExynosCamera3::m_allocBuffers
          (ExynosCamera3 *this,ExynosCameraBufferManager *param_1,undefined4 param_2,
          undefined4 param_3,undefined4 param_4,undefined4 param_5,undefined4 param_6,
          undefined4 param_8,undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  __android_log_print(4,DAT_0009ff34 + 0x9fea8,DAT_0009ff38 + 0x9feaa,*(undefined4 *)(this + 0x88),
                      this + 0x8c,DAT_0009ff30 + 0x9fea4,0x1d0f,param_2,param_5,param_6,param_8,
                      param_9);
  uVar1 = ExynosCameraBufferManager::setInfo
                    (param_1,param_2,param_3,param_4,0,param_5,param_6,param_8,param_9,param_10,
                     param_11,0);
  if ((int)uVar1 < 0) {
    uVar5 = *(undefined4 *)(this + 0x88);
    uVar6 = 0x1d1d;
    iVar2 = DAT_0009ff48 + 0x9ff1c;
    iVar3 = DAT_0009ff4c + 0x9ff22;
    iVar4 = DAT_0009ff50 + 0x9ff24;
  }
  else {
    uVar1 = ExynosCameraBufferManager::alloc(param_1);
    if (uVar1 < 0x80000000) {
      return uVar1;
    }
    uVar5 = *(undefined4 *)(this + 0x88);
    iVar3 = DAT_0009ff40 + 0x9fefc;
    uVar6 = 0x1d23;
    iVar4 = DAT_0009ff44 + 0x9ff00;
    iVar2 = DAT_0009ff3c + 0x9ff04;
  }
  __android_log_print(6,iVar3,iVar4,uVar5,this + 0x8c,iVar2,uVar6);
  return uVar1;
}


