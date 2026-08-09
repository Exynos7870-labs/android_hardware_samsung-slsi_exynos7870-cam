/* Function: setRequest   @   000ad408 */
/* Signature: undefined __thiscall setRequest(ExynosCamera3FrameFactory * this, int param_1, bool param_2) */

/* android::ExynosCamera3FrameFactory::setRequest(int, bool) */

void __thiscall
android::ExynosCamera3FrameFactory::setRequest
          (ExynosCamera3FrameFactory *this,int param_1,bool param_2)

{
  uint uVar1;
  
  switch(param_1) {
  case 200:
switchD_000ad412_caseD_c8:
    uVar1 = 0xbe5c;
    break;
  case 0xc9:
  case 0xcc:
  case 0xcf:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd7:
  case 0xd8:
  case 0xd9:
  case 0xda:
switchD_000ad412_caseD_c9:
    __android_log_print(5,DAT_000ad4a8 + 0xad494,"[CAM_ID(%d)][%s]-WRN(%s[%d]):Invalid pipeId(%d)",
                        *(undefined4 *)(this + 4),this + 8,"setRequest",0x221,param_1);
    return;
  case 0xca:
switchD_000ad412_caseD_ca:
    uVar1 = 0xbe64;
    break;
  case 0xcb:
switchD_000ad412_caseD_cb:
    uVar1 = 0xbe60;
    break;
  case 0xcd:
switchD_000ad412_caseD_cd:
    uVar1 = 0xbe70;
    break;
  case 0xce:
switchD_000ad412_caseD_ce:
    uVar1 = 0xbe6c;
    break;
  case 0xd0:
switchD_000ad412_caseD_d0:
    uVar1 = 0xbe7c;
    break;
  case 0xdb:
  case 0xdd:
    uVar1 = 0xbe84;
    break;
  case 0xdc:
  case 0xde:
    uVar1 = 0xbe88;
    break;
  default:
    switch(param_1) {
    case 0:
      goto switchD_000ad412_caseD_c8;
    default:
      goto switchD_000ad412_caseD_c9;
    case 2:
      goto switchD_000ad412_caseD_ca;
    case 3:
      goto switchD_000ad412_caseD_cb;
    case 5:
      goto switchD_000ad412_caseD_cd;
    case 6:
      goto switchD_000ad412_caseD_ce;
    case 9:
      goto switchD_000ad412_caseD_d0;
    }
  }
  *(uint *)(this + (uVar1 | 0x40000)) = (uint)param_2;
  return;
}


