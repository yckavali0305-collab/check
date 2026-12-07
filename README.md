# Logic Bug Samples

A small multi-language repository containing **intentional logical bugs** for testing code-review,
static-analysis, and AI code-review tools.

## Languages
- Java
- Python
- C
- C++
- JavaScript

## How to use
1. Upload or push this folder to your Git repository.
2. Run your code-review tool against individual files or the whole repository.
3. Ask it to identify the bug, explain the impact, and suggest a minimal fix.

Most files are designed to be syntactically valid. The mistakes are primarily in conditions,
calculations, loop boundaries, state updates, and return values.

## Build / run examples
- Java: `javac java/DiscountCalculator.java && java -cp java DiscountCalculator`
- Python: `python python/grade_checker.py`
- C: `gcc c/array_average.c -o array_average && ./array_average`
- C++: `g++ cpp/bank_account.cpp -o bank_account && ./bank_account`
- JavaScript: `node javascript/cart_total.js`

Some examples demonstrate incorrect results for particular inputs; they are not production code.
