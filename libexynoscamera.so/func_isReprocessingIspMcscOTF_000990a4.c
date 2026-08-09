/* Function: isReprocessingIspMcscOTF   @   000990a4 */
/* Signature: undefined __thiscall isReprocessingIspMcscOTF(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::isReprocessingIspMcscOTF() */

undefined4 __thiscall
android::ExynosCamera1Parameters::isReprocessingIspMcscOTF(ExynosCamera1Parameters *this)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(*(int *)this + 0x114))(this);
  iVar2 = (**(code **)(*(int *)this + 0x10c))(this);
  if (iVar1 == 0) {
    if (iVar2 == 1) {
      uVar3 = 0x18a2;
      iVar1 = DAT_0009914c + 0x990e8;
      iVar2 = DAT_00099150 + 0x990ea;
    }
    else {
      uVar3 = 0x18a8;
      iVar1 = DAT_00099144 + 0x99108;
      iVar2 = DAT_00099148 + 0x9910a;
    }
  }
  else if (iVar2 == 1) {
    uVar3 = 0x18b0;
    iVar1 = DAT_0009913c + 0x990d4;
    iVar2 = DAT_00099140 + 0x990d6;
  }
  else {
    iVar1 = DAT_00099118 + 0x990f6;
    uVar3 = 0x18b6;
    iVar2 = DAT_0009911c + 0x990fa;
  }
  __android_log_print(5,iVar1,iVar2,"isReprocessingIspMcscOTF",uVar3);
  return 0;
}


