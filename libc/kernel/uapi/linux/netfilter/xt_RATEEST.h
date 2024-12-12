<<<<<<< HEAD   (980915 [starnix][iptables] Add NAT and TPROXY headers back)
=======
/*
 * This file is auto-generated. Modifications will be lost.
 *
 * See https://android.googlesource.com/platform/bionic/+/master/libc/kernel/
 * for more information.
 */
#ifndef _XT_RATEEST_TARGET_H
#define _XT_RATEEST_TARGET_H
#include <linux/types.h>
#include <linux/if.h>
struct xt_rateest_target_info {
  char name[IFNAMSIZ];
  __s8 interval;
  __u8 ewma_log;
  struct xt_rateest * est __attribute__((aligned(8)));
};
#endif
>>>>>>> BRANCH (cf3099 Merge "tests: Disable cpu_target_features" into main am: fa3)
