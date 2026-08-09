/* Function: ~KeyBox   @   0008fb28 */
/* Signature: undefined __thiscall ~KeyBox(KeyBox * this) */

/* virtual thunk to android::KeyBox::~KeyBox() */

void __thiscall android::KeyBox::~KeyBox(KeyBox *this)

{
  int iVar1;
  KeyBox *pKVar2;
  
  iVar1 = *(int *)(DAT_0008fb60 + 0x8fb32);
  pKVar2 = this + *(int *)(*(int *)this + -0xc);
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = iVar1 + 0xc;
  *(int *)(pKVar2 + 0x110) = iVar1 + 0x30;
  pthread_mutex_destroy((pthread_mutex_t *)(pKVar2 + 0x10c));
  android::RefBase::~RefBase((RefBase *)(pKVar2 + 0x110));
                    /* WARNING: Could not recover jumptable at 0x000cb840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb844 + 0xcb848))(pKVar2);
  return;
}


