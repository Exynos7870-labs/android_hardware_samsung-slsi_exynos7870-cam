/* Function: m_needNotify   @   000a05cc */
/* Signature: undefined __thiscall m_needNotify(ExynosCamera3 * this, ExynosCameraRequest * param_1) */

/* android::ExynosCamera3::m_needNotify(android::ExynosCameraRequest*) */

void __thiscall
android::ExynosCamera3::m_needNotify(ExynosCamera3 *this,ExynosCameraRequest *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  uint local_2c;
  ExynosCameraStream *local_28;
  int local_24;
  int local_20;
  
  local_20 = **(int **)(DAT_000a0698 + 0xa05dc);
  local_24 = 0;
  local_2c = 0;
  local_28 = (ExynosCameraStream *)0x0;
  (**(code **)(*(int *)param_1 + 0xac))(param_1,&local_24);
  if (local_24 == 0) {
    uVar1 = 1;
  }
  else {
    piVar4 = *(int **)(local_24 + 4);
    bVar5 = true;
    while (piVar4 = (int *)piVar4[2], piVar4 != *(int **)(local_24 + 4)) {
      ExynosCameraStreamManager::getStream
                (*(ExynosCameraStreamManager **)(this + 0x10),*piVar4,&local_28);
      if (local_28 == (ExynosCameraStream *)0x0) {
        __android_log_print(6,DAT_000a06ac + 0xa066e,DAT_000a06b0 + 0xa0670,
                            *(undefined4 *)(this + 0x88),this + 0x8c,"m_needNotify",0x1e21);
        break;
      }
      (**(code **)(*(int *)local_28 + 0x24))(local_28,&local_2c);
      iVar3 = (int)((longlong)(int)local_2c * -0x6db6db6d + ((ulonglong)local_2c << 0x20) >> 0x20);
      uVar2 = local_2c + ((iVar3 >> 2) - (iVar3 >> 0x1f)) * -7;
      if ((uVar2 < 5) && (uVar2 != 3)) {
        bVar5 = false;
      }
    }
    uVar1 = 0;
    if (bVar5) {
      uVar1 = 1;
    }
  }
  if (**(int **)(DAT_000a06b4 + 0xa0686) == local_20) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar1);
}


