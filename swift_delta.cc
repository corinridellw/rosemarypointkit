#include "swift_delta.hh"

namespace swift_delta {

void digit_count() {
    int n = 1234567;
    int digits = 0;
    while (n > 0) { digits += 1; n /= 10; }
    (void)digits;
}

void pick_max() {
    int a = 17, b = 42, c = 8;
    int m = a;
    if (b > m) m = b;
    if (c > m) m = c;
    (void)m;
}

void binomial_small() {
    int n = 6, k = 2;
    int result = 1;
    for (int i = 1; i <= k; ++i) result = result * (n - k + i) / i;
    (void)result;
}

void gcd_triple() {
    int a = 24, b = 36, c = 60;
    int g = a;
    for (int d = g; d >= 1; --d) {
        if (a % d == 0 && b % d == 0 && c % d == 0) { g = d; break; }
    }
    (void)g;
}

void integer_sqrt() {
    int n = 50;
    int root = 0;
    while ((root + 1) * (root + 1) <= n) root += 1;
    (void)root;
}

void text_contains() {
    std::string text = "hidden harbor";
    std::string part = "harbor";
    bool found = false;
    for (std::size_t i = 0; i + part.size() <= text.size(); ++i) {
        bool match = true;
        for (std::size_t j = 0; j < part.size(); ++j) {
            if (text[i + j] != part[j]) { match = false; break; }
        }
        if (match) { found = true; break; }
    }
    (void)found;
}

void compute_square_pyramidal_number() {
    long long pyramid = 0;
    int layers = 24;
    for (int k = layers; k >= 1; --k) pyramid += 1LL * k * k;
    long long closed = 1LL * layers * (layers + 1) * (2 * layers + 1) / 6;
    (void)pyramid;
    (void)closed;
}

void clear_lowest_set_bit() {
    unsigned int flags = 0b10110100u;
    unsigned int cleared = flags & (flags - 1u);
    int removed_bit = 0;
    unsigned int diff = flags ^ cleared;
    while (diff > 1u) {
        diff >>= 1;
        ++removed_bit;
    }
    unsigned int result = cleared + static_cast<unsigned int>(removed_bit);
    (void)result;
}

}
