/* Function: m_releaseBuffers   @   00094214 */
/* Signature: undefined __thiscall m_releaseBuffers(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_releaseBuffers() */

undefined4 __thiscall android::ExynosCamera3::m_releaseBuffers(ExynosCamera3 *this)

{
  int iVar1;
  ExynosCameraBufferManager *pEVar2;
  int iVar3;
  
  __android_log_print(4,DAT_0009441c + 0x94232,"[CAM_ID(%d)][%s]-INFO(%s[%d]):release buffer",
                      *(undefined4 *)(this + 0x88),this + 0x8c,"m_releaseBuffers",0x1ba7);
  if (*(int **)(this + 0x74) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x74) + 8))();
  }
  if (*(ExynosCameraBufferManager **)(this + 0x48) != (ExynosCameraBufferManager *)0x0) {
    iVar1 = ExynosCameraBufferManager::getAllocatedBufferCount
                      (*(ExynosCameraBufferManager **)(this + 0x48));
    pEVar2 = *(ExynosCameraBufferManager **)(this + 0x48);
    if (0 < iVar1) {
      iVar1 = 0;
      do {
        if (pEVar2 == (ExynosCameraBufferManager *)0x0) {
          pEVar2 = (ExynosCameraBufferManager *)0x0;
        }
        else {
          ExynosCameraBufferManager::putBuffer(pEVar2,iVar1,0);
          pEVar2 = *(ExynosCameraBufferManager **)(this + 0x48);
        }
        iVar3 = ExynosCameraBufferManager::getAllocatedBufferCount(pEVar2);
        pEVar2 = *(ExynosCameraBufferManager **)(this + 0x48);
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar3);
    }
    (**(code **)(*(int *)pEVar2 + 8))();
  }
  if (*(ExynosCameraBufferManager **)(this + 0x4c) != (ExynosCameraBufferManager *)0x0) {
    iVar1 = ExynosCameraBufferManager::getAllocatedBufferCount
                      (*(ExynosCameraBufferManager **)(this + 0x4c));
    pEVar2 = *(ExynosCameraBufferManager **)(this + 0x4c);
    if (0 < iVar1) {
      iVar1 = 0;
      do {
        if (pEVar2 == (ExynosCameraBufferManager *)0x0) {
          pEVar2 = (ExynosCameraBufferManager *)0x0;
        }
        else {
          ExynosCameraBufferManager::putBuffer(pEVar2,iVar1,0);
          pEVar2 = *(ExynosCameraBufferManager **)(this + 0x4c);
        }
        iVar3 = ExynosCameraBufferManager::getAllocatedBufferCount(pEVar2);
        pEVar2 = *(ExynosCameraBufferManager **)(this + 0x4c);
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar3);
    }
    (**(code **)(*(int *)pEVar2 + 8))();
  }
  if (*(ExynosCameraBufferManager **)(this + 0x50) != (ExynosCameraBufferManager *)0x0) {
    iVar1 = ExynosCameraBufferManager::getAllocatedBufferCount
                      (*(ExynosCameraBufferManager **)(this + 0x50));
    pEVar2 = *(ExynosCameraBufferManager **)(this + 0x50);
    if (0 < iVar1) {
      iVar1 = 0;
      do {
        if (pEVar2 == (ExynosCameraBufferManager *)0x0) {
          pEVar2 = (ExynosCameraBufferManager *)0x0;
        }
        else {
          ExynosCameraBufferManager::putBuffer(pEVar2,iVar1,0);
          pEVar2 = *(ExynosCameraBufferManager **)(this + 0x50);
        }
        iVar3 = ExynosCameraBufferManager::getAllocatedBufferCount(pEVar2);
        pEVar2 = *(ExynosCameraBufferManager **)(this + 0x50);
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar3);
    }
    (**(code **)(*(int *)pEVar2 + 8))();
  }
  if (*(ExynosCameraBufferManager **)(this + 0x54) != (ExynosCameraBufferManager *)0x0) {
    iVar1 = ExynosCameraBufferManager::getAllocatedBufferCount
                      (*(ExynosCameraBufferManager **)(this + 0x54));
    pEVar2 = *(ExynosCameraBufferManager **)(this + 0x54);
    if (0 < iVar1) {
      iVar1 = 0;
      do {
        if (pEVar2 == (ExynosCameraBufferManager *)0x0) {
          pEVar2 = (ExynosCameraBufferManager *)0x0;
        }
        else {
          ExynosCameraBufferManager::putBuffer(pEVar2,iVar1,0);
          pEVar2 = *(ExynosCameraBufferManager **)(this + 0x54);
        }
        iVar3 = ExynosCameraBufferManager::getAllocatedBufferCount(pEVar2);
        pEVar2 = *(ExynosCameraBufferManager **)(this + 0x54);
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar3);
    }
    (**(code **)(*(int *)pEVar2 + 8))();
  }
  if (*(int **)(this + 100) != (int *)0x0) {
    (**(code **)(**(int **)(this + 100) + 8))();
  }
  if (*(ExynosCameraBufferManager **)(this + 0x68) != (ExynosCameraBufferManager *)0x0) {
    iVar1 = ExynosCameraBufferManager::getAllocatedBufferCount
                      (*(ExynosCameraBufferManager **)(this + 0x68));
    pEVar2 = *(ExynosCameraBufferManager **)(this + 0x68);
    if (0 < iVar1) {
      iVar1 = 0;
      do {
        if (pEVar2 == (ExynosCameraBufferManager *)0x0) {
          pEVar2 = (ExynosCameraBufferManager *)0x0;
        }
        else {
          ExynosCameraBufferManager::putBuffer(pEVar2,iVar1,0);
          pEVar2 = *(ExynosCameraBufferManager **)(this + 0x68);
        }
        iVar3 = ExynosCameraBufferManager::getAllocatedBufferCount(pEVar2);
        pEVar2 = *(ExynosCameraBufferManager **)(this + 0x68);
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar3);
    }
    (**(code **)(*(int *)pEVar2 + 8))();
  }
  if (*(ExynosCameraBufferManager **)(this + 0x58) != (ExynosCameraBufferManager *)0x0) {
    iVar1 = ExynosCameraBufferManager::getAllocatedBufferCount
                      (*(ExynosCameraBufferManager **)(this + 0x58));
    pEVar2 = *(ExynosCameraBufferManager **)(this + 0x58);
    if (0 < iVar1) {
      iVar1 = 0;
      do {
        if (pEVar2 == (ExynosCameraBufferManager *)0x0) {
          pEVar2 = (ExynosCameraBufferManager *)0x0;
        }
        else {
          ExynosCameraBufferManager::putBuffer(pEVar2,iVar1,0);
          pEVar2 = *(ExynosCameraBufferManager **)(this + 0x58);
        }
        iVar3 = ExynosCameraBufferManager::getAllocatedBufferCount(pEVar2);
        pEVar2 = *(ExynosCameraBufferManager **)(this + 0x58);
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar3);
    }
    (**(code **)(*(int *)pEVar2 + 8))();
  }
  if (*(ExynosCameraBufferManager **)(this + 0x5c) != (ExynosCameraBufferManager *)0x0) {
    iVar1 = ExynosCameraBufferManager::getAllocatedBufferCount
                      (*(ExynosCameraBufferManager **)(this + 0x5c));
    pEVar2 = *(ExynosCameraBufferManager **)(this + 0x5c);
    if (0 < iVar1) {
      iVar1 = 0;
      do {
        if (pEVar2 == (ExynosCameraBufferManager *)0x0) {
          pEVar2 = (ExynosCameraBufferManager *)0x0;
        }
        else {
          ExynosCameraBufferManager::putBuffer(pEVar2,iVar1,0);
          pEVar2 = *(ExynosCameraBufferManager **)(this + 0x5c);
        }
        iVar3 = ExynosCameraBufferManager::getAllocatedBufferCount(pEVar2);
        pEVar2 = *(ExynosCameraBufferManager **)(this + 0x5c);
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar3);
    }
    (**(code **)(*(int *)pEVar2 + 8))();
  }
  if (*(int **)(this + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x60) + 8))();
  }
  if (*(int **)(this + 0x6c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x6c) + 8))();
  }
  if (*(int **)(this + 0x70) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x70) + 8))();
  }
  __android_log_print(4,DAT_00094450 + 0x943fa,"[CAM_ID(%d)][%s]-INFO(%s[%d]):free buffer done",
                      *(undefined4 *)(this + 0x88),this + 0x8c,"m_releaseBuffers",0x1bf9);
  return 0;
}


