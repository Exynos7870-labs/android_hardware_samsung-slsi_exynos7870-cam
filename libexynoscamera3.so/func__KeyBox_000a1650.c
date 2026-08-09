/* Function: ~KeyBox   @   000a1650 */
/* Signature: undefined __thiscall ~KeyBox(KeyBox * this) */

/* virtual thunk to android::KeyBox::~KeyBox() */

void __thiscall android::KeyBox::~KeyBox(KeyBox *this)

{
  int iVar1;
  KeyBox *pKVar2;
  
  iVar1 = *(int *)(DAT_000a1688 + 0xa165a);
  pKVar2 = this + *(int *)(*(int *)this + -0xc);
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = iVar1 + 0xc;
  *(int *)(pKVar2 + 0x110) = iVar1 + 0x30;
  pthread_mutex_destroy((pthread_mutex_t *)(pKVar2 + 0x10c));
  android::RefBase::~RefBase((RefBase *)(pKVar2 + 0x110));
                    /* WARNING: Could not recover jumptable at 0x000b63c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63cc + 0xb63d0))(pKVar2);
  return;
}


