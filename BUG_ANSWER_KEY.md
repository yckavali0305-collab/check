# Bug Answer Key (keep private when evaluating)

| File | Intentional bug |
|---|---|
| `java/DiscountCalculator.java` | Discount is added to price rather than deducted. |
| `java/PasswordValidator.java` | Uses `||` where both password requirements should be satisfied. |
| `python/grade_checker.py` | Grade conditions are ordered from lowest to highest, making later branches unreachable. |
| `python/inventory.py` | Stock validation uses the wrong comparison; invalid removal is accepted while valid removal is ignored. |
| `c/array_average.c` | Loop stops before the last element but still divides by the full count. |
| `c/leap_year.c` | Leap-year rule omits the century-year / divisible-by-400 exception. |
| `cpp/bank_account.cpp` | Uses `||` instead of requiring amount to be non-negative AND no greater than balance. |
| `cpp/number_stats.cpp` | Zero is counted as positive. |
| `javascript/cart_total.js` | Ignores item quantity and applies percentage discount at 1/100th of the intended rate. |
| `javascript/shipping.js` | Free-shipping membership condition is inverted. |

All defects are intentional and suitable for code-review practice. The answer key can be removed
before pushing the repository if you want reviewers to discover the issues without hints.
