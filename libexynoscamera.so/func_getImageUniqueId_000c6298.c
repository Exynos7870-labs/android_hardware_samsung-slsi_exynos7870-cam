/* Function: getImageUniqueId   @   000c6298 */
/* Signature: undefined __thiscall getImageUniqueId(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getImageUniqueId() */

void __thiscall android::ExynosCamera1Parameters::getImageUniqueId(ExynosCamera1Parameters *this)

{
  char *__s;
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char *pcStack_18;
  int local_14;
  
  local_14 = **(int **)(DAT_000c6304 + 0xc62a4);
  __s = (char *)getSensorFWFromFile(*(ExynosSensorInfoBase **)(this + 0x8138),*(int *)(this + 0x88))
  ;
  iVar1 = (**(code **)(*(int *)this + 0x114))(this);
  if (iVar1 != 0) {
    __s = strtok_r(__s," ",&pcStack_18);
  }
  uVar2 = *(undefined8 *)(__s + 8);
  uVar3 = *(undefined8 *)(__s + 0x10);
  uVar4 = *(undefined8 *)(__s + 0x18);
  *(undefined8 *)(this + 0x8101) = *(undefined8 *)__s;
  *(undefined8 *)(this + 0x8109) = uVar2;
  *(undefined8 *)(this + 0x8111) = uVar3;
  *(undefined8 *)(this + 0x8119) = uVar4;
  if (**(int **)(DAT_000c630c + 0xc62f4) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


