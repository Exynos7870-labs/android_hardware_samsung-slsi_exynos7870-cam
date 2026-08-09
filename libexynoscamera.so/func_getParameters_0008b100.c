/* Function: getParameters   @   0008b100 */
/* Signature: undefined __stdcall getParameters(void) */

/* android::ExynosCamera::getParameters() const */

void android::ExynosCamera::getParameters(void)

{
  int in_r1;
  
  __android_log_print(4,DAT_0008b144 + 0x8b122,DAT_0008b148 + 0x8b124,*(undefined4 *)(in_r1 + 0x68),
                      in_r1 + 0x78,"getParameters",0x53d);
  ExynosCamera1Parameters::getParameters();
  return;
}


