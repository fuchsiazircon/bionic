<<<<<<< HEAD   (980915 [starnix][iptables] Add NAT and TPROXY headers back)
=======
/*
 * This file is auto-generated. Modifications will be lost.
 *
 * See https://android.googlesource.com/platform/bionic/+/master/libc/kernel/
 * for more information.
 */
#ifndef _XT_CONNLIMIT_H
#define _XT_CONNLIMIT_H
#include <linux/types.h>
#include <linux/netfilter.h>
struct xt_connlimit_data;
enum {
  XT_CONNLIMIT_INVERT = 1 << 0,
  XT_CONNLIMIT_DADDR = 1 << 1,
};
struct xt_connlimit_info {
  union {
    union nf_inet_addr mask;
    union {
      __be32 v4_mask;
      __be32 v6_mask[4];
    };
  };
  unsigned int limit;
  __u32 flags;
  struct nf_conncount_data * data __attribute__((aligned(8)));
};
#endif
>>>>>>> BRANCH (cf3099 Merge "tests: Disable cpu_target_features" into main am: fa3)
