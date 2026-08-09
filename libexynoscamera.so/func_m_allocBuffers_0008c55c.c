/* Function: m_allocBuffers   @   0008c55c */
/* Signature: undefined __thiscall m_allocBuffers(ExynosCamera * this, ExynosCameraBufferManager * param_1, int param_2, uint * param_3, uint * param_4, int param_5, int param_6, exynos_camera_buffer_type param_7, buffer_manager_allocation_mode param_8, bool param_9, bool param_10) */

/* android::ExynosCamera::m_allocBuffers(android::ExynosCameraBufferManager*, int, unsigned int*,
   unsigned int*, int, int, android::exynos_camera_buffer_type,
   android::buffer_manager_allocation_mode, bool, bool) */

uint __thiscall
android::ExynosCamera::m_allocBuffers
          (ExynosCamera *this,ExynosCameraBufferManager *param_1,undefined4 param_2,
          undefined4 param_3,undefined4 param_4,undefined4 param_5,undefined4 param_6,
          undefined4 param_8,undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  ExynosCamera *pEVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  pEVar6 = this + 0x78;
  uVar5 = param_2;
  uVar7 = param_5;
  uVar8 = param_6;
  uVar9 = param_8;
  uVar10 = param_9;
  __android_log_print(4,DAT_0008c644 + 0x8c59a,DAT_0008c648 + 0x8c59c,*(undefined4 *)(this + 0x68),
                      pEVar6,DAT_0008c640 + 0x8c596,0x11fc,param_2,param_5,param_6,param_8,param_9);
  if (param_1 == (ExynosCameraBufferManager *)0x0) {
    __android_log_print(6,DAT_0008c6b4 + 0x8c612,"[CAM_ID(%d)][%s]-ERR(%s[%d]):bufManager is null",
                        *(undefined4 *)(this + 0x68),pEVar6,DAT_0008c6b0 + 0x8c60c,0x11ff,uVar5,
                        uVar7,uVar8,uVar9,uVar10);
    uVar1 = 0xffffffda;
  }
  else {
    uVar1 = ExynosCameraBufferManager::setInfo
                      (param_1,param_2,param_3,param_4,0,param_5,param_6,param_8,param_9,param_10,
                       param_11,0);
    if ((int)uVar1 < 0) {
      uVar5 = *(undefined4 *)(this + 0x68);
      uVar7 = 0x1210;
      pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):setInfo fail";
      iVar2 = DAT_0008c67c + 0x8c62e;
      iVar3 = DAT_0008c680 + 0x8c634;
    }
    else {
      uVar1 = ExynosCameraBufferManager::alloc(param_1);
      if (uVar1 < 0x80000000) {
        return uVar1;
      }
      uVar5 = *(undefined4 *)(this + 0x68);
      pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):alloc fail";
      uVar7 = 0x1216;
      iVar3 = DAT_0008c650 + 0x8c5f2;
      iVar2 = DAT_0008c64c + 0x8c5f6;
    }
    __android_log_print(6,iVar3,pcVar4,uVar5,pEVar6,iVar2,uVar7);
  }
  return uVar1;
}


