/* Function: m_getPerframePosition   @   00069ffc */
/* Signature: undefined __thiscall m_getPerframePosition(ExynosCameraMCPipe * this, int * param_1, uint param_2) */

/* android::ExynosCameraMCPipe::m_getPerframePosition(int*, unsigned int) */

undefined4 __thiscall
android::ExynosCameraMCPipe::m_getPerframePosition
          (ExynosCameraMCPipe *this,int *param_1,uint param_2)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    __android_log_print(6,DAT_0006a098 + 0x6a044,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):perframePosition is NULL",
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_getPerframePosition",0xc35);
    return 0xffffffea;
  }
  switch(param_2) {
  case 0xca:
switchD_0006a00a_caseD_ca:
    iVar1 = 1;
    break;
  case 0xcb:
  case 0xcd:
  case 0xce:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
switchD_0006a00a_caseD_cb:
    *param_1 = 0;
    return 0;
  case 0xcc:
  case 0xcf:
switchD_0006a00a_caseD_cc:
    return 0xffffffea;
  case 0xd0:
switchD_0006a00a_caseD_d0:
    iVar1 = 2;
    break;
  default:
    switch(param_2) {
    case 2:
    case 5:
    case 10:
    case 0xb:
      goto switchD_0006a00a_caseD_cb;
    case 3:
      goto switchD_0006a00a_caseD_ca;
    case 4:
    case 7:
    case 8:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
      goto switchD_0006a00a_caseD_cc;
    case 6:
      goto switchD_0006a00a_caseD_d0;
    case 9:
    case 0x11:
      iVar1 = 3;
      break;
    default:
      return 0xffffffea;
    }
  }
  *param_1 = iVar1;
  return 0;
}


