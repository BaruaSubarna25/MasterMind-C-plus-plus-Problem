#ifndef CHECK_HPP
#define CHECK_HPP

#include <iostream>
#include <cmath>

// Basic boolean check
#define CHECK(expr) \
    do { \
        if (!(expr)) { \
            std::cerr << "[FAIL] " << #expr \
                      << "  (" << __FILE__ << ":" << __LINE__ << ")\n"; \
        } else { \
            std::cout << "[PASS] " << #expr << "\n"; \
        } \
    } while(0)

// Compare two values for equality
#define CHECK_EQUAL(expected, actual) \
    do { \
        if ((expected) != (actual)) { \
            std::cerr << "[FAIL] expected " << (expected) \
                      << ", got " << (actual) \
                      << "  (" << __FILE__ << ":" << __LINE__ << ")\n"; \
        } else { \
            std::cout << "[PASS] " << #expected << " == " << #actual << "\n"; \
        } \
    } while(0)

// Floating-point comparison
#define CHECK_CLOSE(expected, actual, eps) \
    do { \
        if (std::fabs((expected) - (actual)) > (eps)) { \
            std::cerr << "[FAIL] expected ~" << (expected) \
                      << ", got " << (actual) \
                      << " (eps=" << eps << ")" \
                      << "  (" << __FILE__ << ":" << __LINE__ << ")\n"; \
        } else { \
            std::cout << "[PASS] " << #expected << " ~= " << #actual << "\n"; \
        } \
    } while(0)

#endif
