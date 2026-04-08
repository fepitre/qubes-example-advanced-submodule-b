/*
 * qubes-example-advanced-submodule-b
 *
 * Dummy header for CI submodule testing in qubes-builderv2.
 */

#ifndef _SUBMODULE_B_H
#define _SUBMODULE_B_H

#define SUBMODULE_B_VERSION "1.0.0"

static inline const char *submodule_b_version(void)
{
    return SUBMODULE_B_VERSION;
}

#endif /* _SUBMODULE_B_H */
