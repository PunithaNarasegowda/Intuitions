# 📌 Problem

Robot starts at **(0,0)** and can move only **Right** or **Down**.

Find the number of unique paths to **(m-1, n-1)**.

---

# 🚨 Step 1: Recognize it's DP

### Keywords

- Number of ways ✅
- Count paths ✅

Whenever you see **count the number of ways**, think:

> **"Can I build the answer from smaller answers?"**

---

# 🚨 Step 2: DP State

### Ask

> What does `dp[i][j]` represent?

### Answer

```cpp
dp[i][j] = Number of ways to reach cell (i, j)
```

**Always define the meaning of DP first.**

---

# 🚨 Step 3: Think Backwards

Don't ask

> How do I reach the destination?

Instead ask

> If I'm standing on `(i,j)`, where could I have come from?

For this problem

```
Up

or

Left
```

ONLY these two.

---

# 🚨 Step 4: Recurrence

Suppose

```
5 ways to reach Up

3 ways to reach Left
```

Then

```
Current cell = 5 + 3 = 8 ways
```

Hence

```cpp
dp[i][j] = dp[i-1][j] + dp[i][j-1];
```

## Why ADD?

Because we're **counting all possible paths.**

Every path reaching from **Up** is different from every path reaching from **Left**.

So

```
Total Paths

=

Paths from Up

+

Paths from Left
```

NOT

```
×
```

because a path comes from **either Up or Left**, never both.

---

# 🚨 Step 5: Base Cases

### First Row

```
1 1 1 1 ...
```

Why?

Only move **Right**.

### First Column

```
1
1
1
1
```

Why?

Only move **Down**.

Initialize

```cpp
vector<vector<int>> dp(m, vector<int>(n, 1));
```

---

# 🚨 Step 6: Fill DP

Start from

```cpp
i = 1
j = 1
```

because first row and first column are already known.

```cpp
for (int i = 1; i < m; i++)
{
    for (int j = 1; j < n; j++)
    {
        dp[i][j] = dp[i-1][j] + dp[i][j-1];
    }
}
```

Answer

```cpp
return dp[m-1][n-1];
```

### Why `dp[m-1][n-1]`?

Because

```cpp
dp[i][j]
```

stores **one integer** representing the answer for that cell.

So

```cpp
dp[m-1][n-1]
```

is simply the number of ways to reach the destination.

---

# 🚨 DP Complexity

### Time

```text
O(m × n)
```

### Space

```text
O(m × n)
```

---

# 🚨 Space Optimization

Notice

Current cell depends only on

```
Up

Left
```

So we only need the **previous row** and the **current row** (or even a single row).

### Space

```text
O(n)
```

---

# 🚨 Optimal Mathematical Solution

Observe

To reach the destination,

you MUST move

```
Down = (m-1) times

Right = (n-1) times
```

No choice.

Only their order changes.

Example

```
R R D D

R D R D

D R D R
```

Every path is just arranging

```
(m-1) D's

and

(n-1) R's
```

Total moves

```
m + n - 2
```

So the answer is

```
Choose positions for Downs

OR

Choose positions for Rights
```

Therefore

```
C(m+n-2, m-1)

or

C(m+n-2, n-1)
```

Both are identical.

---

# 🚨 Computing nCr without Factorials

Instead of

```
N!
------------------
r!(N-r)!
```

Cancel `(N-r)!`

Result

```
N × (N-1) × ... × (N-r+1)
-------------------------
1 × 2 × ... × r
```

Implementation

```cpp
int N = m + n - 2;
int r = min(m - 1, n - 1);

long long ans = 1;

for (int i = 0; i < r; i++)
{
    ans = ans * (N - i) / (i + 1);
}

return ans;
```

---

# 🚨 Why `r = min(r, N-r)`?

Because

```
NCr = NC(N-r)
```

Example

```
10C3 = 10C7
```

Choosing

```
3 people to include

=

7 people to exclude
```

So always compute the smaller value.

---

# 🚨 Mental Checklist for Grid DP

Whenever you see a grid, ask:

### 1. What does DP represent?

Example

```cpp
dp[i][j]
```

could mean

- Number of ways
- Minimum cost
- Maximum score

---

### 2. Where could I have come from?

Usually

```
↑

←
```

Sometimes

- Diagonal
- All 4 directions
- 8 directions

Depends on the problem.

---

### 3. What's the recurrence?

#### Unique Paths

```cpp
dp[i][j] = up + left;
```

#### Minimum Path Sum

```cpp
dp[i][j] = grid[i][j] + min(up, left);
```

#### Maximum Path Sum

```cpp
dp[i][j] = grid[i][j] + max(up, left);
```

Notice

The **structure stays exactly the same.**

Only the operation changes based on what you're trying to compute.

---

# ⭐ 30-Second Interview Shortcut

If you forget everything else, remember this sequence:

### Step 1

State

```cpp
dp[i][j]
```

= answer for cell `(i,j)`.

---

### Step 2

Transition

Ask

> **"How could I have reached this cell?"**

Usually

```
Up

Left
```

---

### Step 3

Recurrence

```cpp
dp[i][j] = up + left;
```

because we're counting **all valid paths**.

---

### Step 4

Base Case

First row = 1

First column = 1

---

### Step 5

Answer

```cpp
dp[m-1][n-1]
```

---

### Step 6 (Optimal Observation)

Every valid path contains exactly

```
(m-1) Downs

(n-1) Rights
```

Only their order changes.

So

```
Answer = C(m+n-2, m-1)
```

or

```
Answer = C(m+n-2, n-1)
```

---

# 🚀 Pattern Recognition

Whenever you see

- Number of Ways ✅
- Count Paths ✅
- Grid + Right/Down Moves ✅

Think

```
DP
```

Whenever you realize

- Total number of each move is fixed
- Only the order changes

Think

```
Combinatorics (nCr)
```