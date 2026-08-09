/* Function: getNodeType   @   000a8fe4 */
/* Signature: undefined __thiscall getNodeType(ExynosCameraFrameFactoryFront * this, uint param_1) */

/* android::ExynosCameraFrameFactoryFront::getNodeType(unsigned int) */

undefined4 __thiscall
android::ExynosCameraFrameFactoryFront::getNodeType
          (ExynosCameraFrameFactoryFront *this,uint param_1)

{
  switch(param_1) {
  case 0:
  case 5:
    return 1;
  case 1:
    return 0;
  case 2:
    return 3;
  case 3:
    return 2;
  case 4:
    return 0x13;
  case 6:
    return 5;
  case 7:
  case 8:
    goto switchD_000a8fea_caseD_7;
  case 9:
    return 7;
  default:
    if (param_1 == 0x18) {
      return 6;
    }
switchD_000a8fea_caseD_7:
                    /* WARNING: Subroutine does not return */
    __android_log_assert
              (0,DAT_000a9034 + 0xa901a,"ASSERT(%s[%d]):Unexpected pipe_id(%d), assert!!!!",
               "getNodeType",0x41c,param_1);
  }
}


