#ifndef HILEN_LEGACY_DEVICE_H
#define HILEN_LEGACY_DEVICE_H
#include <stddef.h>
#if defined(__APPLE__)
#include <TargetConditionals.h>
#if TARGET_OS_OSX
#include <time.h>
#include <unistd.h>
#include <uuid/uuid.h>
#endif
#endif

static const char *hl_legacy_device_id(void) {
#if defined(__APPLE__) && TARGET_OS_OSX
    static _Thread_local uuid_string_t result;
    uuid_t id;
    const struct timespec timeout = {.tv_sec = 1};
    if (gethostuuid(id, &timeout) == 0) {
        uuid_unparse_upper(id, result);
        return result;
    }
#endif
    return NULL;
}
#endif
