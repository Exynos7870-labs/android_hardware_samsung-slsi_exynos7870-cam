/* Function: setImageUniqueId   @   000a8a44 */
/* Signature: undefined __thiscall setImageUniqueId(ExynosCamera3Parameters * this, char * param_1) */

/* android::ExynosCamera3Parameters::setImageUniqueId(char*) */

void __thiscall
android::ExynosCamera3Parameters::setImageUniqueId(ExynosCamera3Parameters *this,char *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x8079) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x8081) = uVar1;
  *(undefined8 *)(this + 0x8089) = uVar2;
  *(undefined8 *)(this + 0x8091) = uVar3;
  return;
}


