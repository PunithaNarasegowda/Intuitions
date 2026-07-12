# 📌 Problem

Given an array `nums`, count the number of **reverse pairs** such that

```text
i < j

and

nums[i] > 2 * nums[j]
```

Return the total number of reverse pairs.

---

# 🚨 Step 1: Recognize the Pattern

### Keywords

- Count pairs ✅
- Condition between two indices ✅
- `i < j` ✅
- Faster than `O(n²)` ✅

Whenever you see

- Count pairs
- Compare elements from different positions
- Relation like `i < j`

Think

```
Merge Sort
```

Examples

- Reverse Pairs ✅
- Count Inversions ✅
- Count Smaller After Self ✅

---

# 🚨 Step 2: Why Brute Force?

Compare every pair.

```cpp
for(int i=0;i<n;i++)
{
    for(int j=i+1;j<n;j++)
    {
        if(nums[i] > 2LL*nums[j])
            count++;
    }
}
```

### Complexity

Time

```text
O(n²)
```

Space

```text
O(1)
```

Too slow for large `n`.

---

# 🚨 Step 3: Why Merge Sort?

Merge Sort naturally divides the array into

```
Left Half

Right Half
```

After recursion,

both halves become

```
Sorted
```

Sorting is the key observation.

---

# 🚨 Step 4: Divide & Conquer

Merge Sort works like

```
Count in Left Half

+

Count in Right Half

+

Count Cross Pairs

+

Merge
```

This is **Divide & Conquer**, NOT DP.

---

# 🚨 Step 5: What are Cross Pairs?

Suppose

```
Left

1 4 8

Right

1 2 5
```

Pairs completely inside Left

✅ Already counted.

Pairs completely inside Right

✅ Already counted.

Only remaining pairs are

```
Left element

↓

Right element
```

These are called

```
Cross Pairs
```

---

# 🚨 Step 6: Biggest Observation

Suppose

```
Left

2 5 8

Right

1 3 6
```

Both halves are sorted.

Suppose

```
5 > 2 × 1
```

is true.

Then

```
8 > 2 × 1
```

is **automatically true** because

```
8 > 5
```

Sorting allows us to count many pairs at once.

---

# 🚨 Step 7: Counting Logic

Initialize

```cpp
int j = mid + 1;
```

For every

```cpp
i
```

in the left half

Move

```cpp
j
```

while

```cpp
nums[i] > 2LL * nums[j]
```

When the loop stops,

`j` points to the **first element that fails**.

Everything before `j`

```
Works
```

So

```cpp
count += j - (mid + 1);
```

---

# 🚨 Why

```cpp
count += j - (mid + 1);
```

Suppose

```
Right Half

1 2 4 8
```

If

```
j
```

stops at

```
4
```

Then

```
1

2
```

already satisfied the condition.

Number of valid elements

```
Current Position

-

Starting Position
```

Hence

```cpp
count += j - (mid + 1);
```

---

# 🚨 Why Doesn't j Reset?

Suppose

```
Left

3 7 10

Right

1 2 5 9
```

After processing

```
3
```

Suppose `j` reaches

```
5
```

Now move to

```
7
```

Can `j` move backwards?

No.

Because Left is sorted.

Every next left element is larger.

So `j` only moves forward.

This keeps the merge step

```text
O(n)
```

instead of

```text
O(n²)
```

---

# 🚨 Step 8: Merge

After counting,

merge the two sorted halves exactly like normal Merge Sort.

**Important**

```
Count First

Merge Later
```

Never merge before counting.

---

# 🚨 Time Complexity

Merge Sort has

```text
log n
```

levels.

Each level processes

```text
O(n)
```

elements.

Total

```text
O(n log n)
```

---

# 🚨 Space Complexity

Temporary merge array

```text
O(n)
```

---

# 🚨 Common Mistakes

### 1. Integer Overflow

Wrong

```cpp
nums[i] > 2 * nums[j]
```

Correct

```cpp
nums[i] > 2LL * nums[j]
```

---

### 2. Merge Before Counting

Wrong

```cpp
merge();

countPairs();
```

Correct

```cpp
countPairs();

merge();
```

---

### 3. Resetting j

Wrong

```cpp
for(...)
{
    j = mid + 1;
}
```

Correct

```cpp
j = mid + 1;

for(...)
```

---

# 🚨 Pattern Recognition

Whenever you see

- Count pairs
- `i < j`
- Relation between two indices
- Faster than `O(n²)`

Think

```
Merge Sort
```

---

# 🚨 Similar Problems

### Count Inversions

Condition

```text
nums[i] > nums[j]
```

Count during merge.

Complexity

```text
O(n log n)
```

---

### Reverse Pairs

Condition

```text
nums[i] > 2 * nums[j]
```

Count during merge.

Complexity

```text
O(n log n)
```

---

### Count Smaller Numbers After Self

Count elements on the right that are smaller.

Again,

```
Merge Sort
```

---

# 🚨 Difference Between Inversion Count & Reverse Pairs

### Inversion Count

Condition

```cpp
nums[i] > nums[j]
```

When

```cpp
nums[left] > nums[right]
```

all remaining elements in the left half also form inversions.

Count

```cpp
mid - left + 1
```

during merging.

---

### Reverse Pairs

Condition

```cpp
nums[i] > 2LL * nums[j]
```

Need a **separate counting pass** before merge because of the multiplication.

Use

```cpp
while(j <= high && nums[i] > 2LL * nums[j])
    j++;

count += j - (mid + 1);
```

---

# ⭐ 30-Second Interview Shortcut

### Step 1

Need to count pairs?

↓

Think

```
Merge Sort
```

---

### Step 2

Split array

```
Left

Right
```

---

### Step 3

Recursively count

- Left pairs
- Right pairs

---

### Step 4

Count Cross Pairs

Move `j` only forward.

```cpp
count += j - (mid + 1);
```

---

### Step 5

Merge

---

### Complexity

```text
Time  : O(n log n)

Space : O(n)
```

---

# 🚀 Pattern Recognition Cheat Sheet

```
Count Pairs

↓

Is there a condition involving i < j?

↓

Need better than O(n²)?

↓

Can sorting help compare Left & Right?

↓

Merge Sort

↓

Count Cross Pairs

↓

Merge
```

---

# 📌 Mental Triggers

| Problem Statement | Think |
|-------------------|-------|
| Count Inversions | Merge Sort |
| Reverse Pairs | Merge Sort |
| Count Smaller After Self | Merge Sort |
| Pair condition with `i < j` | Merge Sort |
| Need to count while sorting | Merge Sort + Count + Merge |