# C Integer Division: Edge Cases and Undefined Behavior

## 1. Integer Division Truncates Towards Zero
When both operands are integers, C (C99 and later) discards the fractional part towards zero.

```c
printf("%d\n", 7 / 2);   // Output: 3
printf("%d\n", -7 / 2);  // Output: -3
```
* **Edge Case:** `-7 / 2` evaluates to `-3`, not `-4`.

---

## 2. Remainder with Negative Numbers
The remainder follows the sign of the dividend (left operand) and satisfies `a == (a / b) * b + a % b`.

```c
printf("%d\n", -7 % 2);  // Output: -1
printf("%d\n", 7 % -2);  // Output: 1
```

---

## 3. Integer Division Before Assignment
```c
float x = 7 / 2;
printf("%f\n", x); // Output: 3.000000
```
* **Why?** Division happens first using integer operands (`3`), and only then gets converted to `float` (`3.0`).
* **Correct way:**
```c
float x = 7.0 / 2; // Output: 3.500000
```

---

## 4. Division by Zero & Signed Overflow (`INT_MIN`)
```c
#include <limits.h>

int x = 10 / 0;        // Undefined behavior
int y = INT_MIN / -1;  // Undefined behavior (positive quotient overflows int)
```
* Never assume a fixed output for undefined behavior in C.

---

## Quick Summary
* **Integer / Integer** → Integer result (truncated towards zero).
* **Negative remainder** → Sign always follows the dividend.
* **Division by zero & `INT_MIN / -1`** → Undefined behavior.
* **At least one floating-point operand** → Floating-point division.

> **Key Takeaway:** Always verify operand types and evaluation order before performing division in C.
