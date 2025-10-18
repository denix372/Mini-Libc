/* SPDX-License-Identifier: BSD-3-Clause */
#ifndef _TIME_H
#define _TIME_H

#include <internal/types.h>

/* Declare nanosleep prototype so tests can see it */
int nanosleep(const struct timespec *req, struct timespec *rem);

#endif
