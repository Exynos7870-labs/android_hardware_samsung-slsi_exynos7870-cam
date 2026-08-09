/* Function: getIndexByHandle   @   0007a174 */
/* Signature: undefined __thiscall getIndexByHandle(ServiceExynosCameraBufferManager * this, native_handle * * param_1, int * param_2) */

/* android::ServiceExynosCameraBufferManager::getIndexByHandle(native_handle const**, int*) */

undefined4 __thiscall
android::ServiceExynosCameraBufferManager::getIndexByHandle
          (ServiceExynosCameraBufferManager *this,native_handle **param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (param_1 == (native_handle **)0x0) {
    return 0xffffffea;
  }
  iVar3 = *(int *)(this + 0xfc4);
  iVar1 = *(int *)(this + 0xc);
  if ((iVar3 < 0) || (0x20 < iVar1 + iVar3)) {
    uVar5 = *(undefined4 *)(this + 0xfb0);
    uVar7 = 0xc45;
    iVar2 = DAT_0007a288 + 0x7a1b0;
    iVar4 = DAT_0007a28c + 0x7a1b4;
    iVar6 = iVar3;
    goto LAB_0007a254;
  }
  if (iVar1 < 1) {
    iVar6 = -2;
LAB_0007a232:
    iVar1 = *(int *)(this + 0x14);
  }
  else {
    iVar6 = -2;
    iVar2 = iVar3;
    do {
      if (*(native_handle ***)(this + iVar2 * 4 + 0x1108) == param_1) {
        iVar6 = iVar2;
        if (iVar2 < 0) goto LAB_0007a232;
        goto LAB_0007a220;
      }
      if (*(native_handle ***)(this + iVar2 * 4 + 0x1108) == (native_handle **)0x0) {
        iVar6 = iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1 + iVar3);
    if (iVar6 < 0) goto LAB_0007a232;
    __android_log_print(3,DAT_0007a278 + 0x7a206,DAT_0007a27c + 0x7a20a,
                        *(undefined4 *)(this + 0xfb0),this + 0xeb0,"getIndexByHandle",0xc58,
                        *(undefined4 *)(this + iVar6 * 4 + 0x1108),iVar6);
    iVar3 = *(int *)(this + 0xfc4);
    iVar2 = iVar6;
LAB_0007a220:
    iVar1 = *(int *)(this + 0x14);
    iVar6 = iVar2;
    if (iVar2 < iVar3 + iVar1) {
      *param_2 = iVar2;
      return 0;
    }
  }
  uVar5 = *(undefined4 *)(this + 0xfb0);
  uVar7 = 0xc5c;
  iVar4 = DAT_0007a284 + 0x7a254;
  iVar2 = DAT_0007a280 + 0x7a256;
LAB_0007a254:
  __android_log_print(6,iVar2,iVar4,uVar5,this + 0xeb0,"getIndexByHandle",uVar7,iVar6,iVar1);
  return 0xffffffea;
}


