/* Function: getParameters   @   000904d0 */
/* Signature: undefined __stdcall getParameters(void) */

/* android::ExynosCamera1Parameters::getParameters() const */

void android::ExynosCamera1Parameters::getParameters(void)

{
  VectorImpl *in_r0;
  int in_r1;
  
  __android_log_print(4,DAT_0009052c + 0x904f2,DAT_00090530 + 0x904f4,*(undefined4 *)(in_r1 + 0x88),
                      in_r1 + 0x90,"getParameters",0x9f);
  android::VectorImpl::VectorImpl(in_r0,(VectorImpl *)(in_r1 + 400));
  *(int *)in_r0 = *(int *)(DAT_00090534 + 0x9050c) + 8;
  android::String8::String8((String8 *)(in_r0 + 0x14),(String8 *)(in_r1 + 0x1a4));
  return;
}


