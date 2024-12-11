<<<<<<< HEAD   (980915 [starnix][iptables] Add NAT and TPROXY headers back)
=======
/*
 * This file is auto-generated. Modifications will be lost.
 *
 * See https://android.googlesource.com/platform/bionic/+/master/libc/kernel/
 * for more information.
 */
#ifndef _XT_SECMARK_H_target
#define _XT_SECMARK_H_target
#include <linux/types.h>
#define SECMARK_MODE_SEL 0x01
#define SECMARK_SECCTX_MAX 256
struct xt_secmark_target_info {
  __u8 mode;
  __u32 secid;
  char secctx[SECMARK_SECCTX_MAX];
};
struct xt_secmark_target_info_v1 {
  __u8 mode;
  char secctx[SECMARK_SECCTX_MAX];
  __u32 secid;
};
#endif
>>>>>>> BRANCH (cf3099 Merge "tests: Disable cpu_target_features" into main am: fa3)
