#pragma once
// Minimal roaring stub for WASM builds — deletion vectors are a write-only
// experimental feature not exercised in the browser read path.
#include <cstddef>
#include <cstdint>

namespace roaring {

namespace api {
inline size_t roaring_bitmap_portable_deserialize_size(const char *buf, size_t maxbytes) {
    (void)buf;
    (void)maxbytes;
    return 0;
}
} // namespace api

class Roaring {
public:
    Roaring() = default;
    Roaring(const Roaring &) = default;
    Roaring(Roaring &&) = default;
    Roaring &operator=(const Roaring &) = default;
    Roaring &operator=(Roaring &&) = default;

    static Roaring readSafe(const char *buf, size_t maxbytes) {
        (void)buf;
        (void)maxbytes;
        return Roaring();
    }

    void add(uint32_t x) {
        (void)x;
    }

    size_t getSizeInBytes(bool portable = true) const {
        (void)portable;
        return 0;
    }

    size_t write(char *buf, bool portable = true) const {
        (void)buf;
        (void)portable;
        return 0;
    }

    bool iterate(bool (*iterator)(uint32_t value, void *ptr), void *ptr) const {
        (void)iterator;
        (void)ptr;
        return true;
    }
};

} // namespace roaring
