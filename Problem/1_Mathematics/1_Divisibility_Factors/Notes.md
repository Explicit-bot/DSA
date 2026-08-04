# NT-01 — Divisor Pair 

If a number `i` divides `n`, then: `n/i`
must also divide `n`.

This means that divisors always occur in **pairs**.

### Example

For:

```text
n = 36
```

If:

```text
2 divides 36
```

then:

```text
36 / 2 = 18
```

So:

```text
18 also divides 36
```

Similarly:

| Divisor | Paired Divisor |
|---------:|---------------:|
| 1 | 36 |
| 2 | 18 |
| 3 | 12 |
| 4 | 9 |
| 6 | 6 |

**Important Observation**

You never discover only one divisor.

You always discover **two divisors together**:

```text
i
and
n / i
```

---

# NT-02 — Factor Enumeration

Using the observation from **NT-01**, we only need to check numbers up to:

```text
√N
```

---

# NT-03 — Divisor Counting

Sometimes we do not need to store the divisors.

We only need to know **how many divisors** a number has.

Instead of storing every factor, we simply increase a counter.

For every divisor `i`:

- If `i != n / i`, then two distinct divisors exist.
- If `i == n / i`, then it is the same divisor and should only be counted once.

---

# NT -04 - Common Factors

To find the common factors of two numbers, first compute their GCD. The common factors are exactly the divisors of the GCD.

Common Factors(a, b) = Factors(GCD(a, b))
# Practice Questions

| # | Platform | Problem | Difficulty | Patterns Covered |
|---:|----------|---------|:----------:|------------------|
| 1 | LeetCode | **507. Perfect Number** | Easy | NT-01, NT-02 |
| 2 | LeetCode | **1952. Three Divisors** | Easy | NT-02, NT-03 |
| 3 | LeetCode | **2427. Number of Common Factors** | Easy* | NT-02, NT-03 *(Revisit after learning GCD)* |
| 4 | Codeforces | **762A – K-th Divisor** | Medium | NT-02, NT-03 |
| 5 | CSES | **Counting Divisors** | Medium | NT-02, NT-03 |
| 6 | SPOJ | **COMDIV** | Medium | NT-03 |

---
