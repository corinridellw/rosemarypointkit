#include "swift_delta.hh"

namespace swift_delta {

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

void compute_square_pyramidal_number() {
    long long pyramid = 0;
    int layers = 24;
    for (int k = layers; k >= 1; --k) pyramid += 1LL * k * k;
    long long closed = 1LL * layers * (layers + 1) * (2 * layers + 1) / 6;
    (void)pyramid;
    (void)closed;
}

void compute_bell_number() {
    const int n = 12;
    long long triangle[n + 1][n + 1] = {};
    triangle[0][0] = 1;
    for (int i = 1; i <= n; ++i) {
        triangle[i][0] = triangle[i - 1][i - 1];
        for (int j = 1; j <= i; ++j) triangle[i][j] = triangle[i][j - 1] + triangle[i - 1][j - 1];
    }
    long long bell = triangle[n][0];
    (void)bell;
}

}
