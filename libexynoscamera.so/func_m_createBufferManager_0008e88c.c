/* Function: m_createBufferManager   @   0008e88c */
/* Signature: undefined __thiscall m_createBufferManager(ExynosCamera * this, ExynosCameraBufferManager * * param_1, char * param_2, buffer_manager_type param_3) */

/* android::ExynosCamera::m_createBufferManager(android::ExynosCameraBufferManager**, char const*,
   android::buffer_manager_type) */

int __thiscall
android::ExynosCamera::m_createBufferManager
          (ExynosCamera *this,undefined4 *param_1,char *param_2,undefined4 param_4)

{
  ExynosCamera *pEVar1;
  undefined4 uVar2;
  ExynosCameraBufferManager *this_00;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  
  pEVar1 = this + 0x38;
  if (*(ExynosCameraIonAllocator **)pEVar1 == (ExynosCameraIonAllocator *)0x0) {
    iVar5 = m_createIonAllocator(this,(ExynosCameraIonAllocator **)pEVar1);
    if (iVar5 < 0) {
      pcVar4 = (char *)(DAT_0008e988 + 0x8e8ec);
      uVar6 = 0x10cd;
      uVar2 = 6;
      iVar3 = DAT_0008e984 + 0x8e8f4;
    }
    else {
      pcVar4 = "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):m_createIonAllocator success";
      uVar6 = 0x10cf;
      uVar2 = 3;
      iVar3 = DAT_0008e944 + 0x8e8dc;
    }
    __android_log_print(uVar2,iVar3,pcVar4,*(undefined4 *)(this + 0x68),this + 0x78,
                        "m_createBufferManager",uVar6);
  }
  else {
    iVar5 = 0;
  }
  this_00 = (ExynosCameraBufferManager *)ExynosCameraBufferManager::createBufferManager(param_4);
  *param_1 = this_00;
  ExynosCameraBufferManager::create
            (this_00,param_2,*(int *)(this + 0x68),*(ExynosCameraIonAllocator **)pEVar1);
  __android_log_print(3,DAT_0008e98c + 0x8e916,DAT_0008e990 + 0x8e91c,*(undefined4 *)(this + 0x68),
                      this + 0x78,"m_createBufferManager",param_2);
  return iVar5;
}


