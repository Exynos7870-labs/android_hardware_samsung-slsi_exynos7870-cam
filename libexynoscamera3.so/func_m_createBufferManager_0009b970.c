/* Function: m_createBufferManager   @   0009b970 */
/* Signature: undefined __thiscall m_createBufferManager(ExynosCamera3 * this, ExynosCameraBufferManager * * param_1, char * param_2, buffer_manager_type param_3) */

/* android::ExynosCamera3::m_createBufferManager(android::ExynosCameraBufferManager**, char const*,
   android::buffer_manager_type) */

int __thiscall
android::ExynosCamera3::m_createBufferManager
          (ExynosCamera3 *this,undefined4 *param_1,char *param_2,undefined4 param_4)

{
  ExynosCamera3 *pEVar1;
  undefined4 uVar2;
  ExynosCameraBufferManager *this_00;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  
  pEVar1 = this + 0x44;
  if (*(ExynosCameraIonAllocator **)pEVar1 == (ExynosCameraIonAllocator *)0x0) {
    iVar5 = m_createIonAllocator(this,(ExynosCameraIonAllocator **)pEVar1);
    if (iVar5 < 0) {
      pcVar4 = (char *)(DAT_0009ba70 + 0x9b9d0);
      uVar6 = 0x1175;
      uVar2 = 6;
      iVar3 = DAT_0009ba6c + 0x9b9d8;
    }
    else {
      pcVar4 = "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):m_createIonAllocator success";
      uVar6 = 0x1177;
      uVar2 = 3;
      iVar3 = DAT_0009ba2c + 0x9b9c0;
    }
    __android_log_print(uVar2,iVar3,pcVar4,*(undefined4 *)(this + 0x88),this + 0x8c,
                        "m_createBufferManager",uVar6);
  }
  else {
    iVar5 = 0;
  }
  this_00 = (ExynosCameraBufferManager *)ExynosCameraBufferManager::createBufferManager(param_4);
  *param_1 = this_00;
  ExynosCameraBufferManager::create
            (this_00,param_2,*(int *)(this + 0x88),*(ExynosCameraIonAllocator **)pEVar1);
  __android_log_print(3,DAT_0009ba74 + 0x9ba0a,DAT_0009ba78 + 0x9ba00,*(undefined4 *)(this + 0x88),
                      this + 0x8c,"m_createBufferManager",0x117d,param_2);
  return iVar5;
}


