/* Function: setImageUniqueId   @   000c6348 */
/* Signature: undefined __thiscall setImageUniqueId(ExynosCamera1Parameters * this, char * param_1) */

/* android::ExynosCamera1Parameters::setImageUniqueId(char*) */

void __thiscall
android::ExynosCamera1Parameters::setImageUniqueId(ExynosCamera1Parameters *this,char *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x8101) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x8109) = uVar1;
  *(undefined8 *)(this + 0x8111) = uVar2;
  *(undefined8 *)(this + 0x8119) = uVar3;
  return;
}


