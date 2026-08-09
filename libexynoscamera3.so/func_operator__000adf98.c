/* Function: operator=   @   000adf98 */
/* Signature: undefined __thiscall operator=(ExynosCameraPipeInfo * this, ExynosCameraPipeInfo * param_1) */

/* android::ExynosCameraPipeInfo::TEMPNAMEPLACEHOLDERVALUE(android::ExynosCameraPipeInfo const&) */

ExynosCameraPipeInfo * __thiscall
android::ExynosCameraPipeInfo::operator=(ExynosCameraPipeInfo *this,ExynosCameraPipeInfo *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  uVar3 = *(undefined8 *)(param_1 + 0x24);
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined8 *)(this + 0x1c) = *(undefined8 *)(param_1 + 0x1c);
  *(undefined8 *)(this + 0x24) = uVar3;
  *(undefined4 *)(this + 0x2c) = uVar1;
  ExynosCameraPerframeNodeGroupInfo::operator=
            ((ExynosCameraPerframeNodeGroupInfo *)(this + 0x30),
             (ExynosCameraPerframeNodeGroupInfo *)(param_1 + 0x30));
  iVar2 = 0x1f;
  do {
    *(undefined4 *)(this + iVar2 * 4) = *(undefined4 *)(param_1 + iVar2 * 4);
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x24);
  return this;
}


