````md
# 📌 Problem

Given an unsorted array of integers, return the length of the **longest consecutive sequence**.

Example

```text
Input:

[100,4,200,1,3,2]

Output:

4

Sequence:

1 2 3 4
```

---

# 🚨 Step 1: Recognize the Pattern

### Keywords

- Consecutive sequence ✅
- Fast lookup needed ✅
- Better than O(n log n) ✅

Whenever you see

- Need to know whether an element exists
- Don't care about indices
- Don't care about frequencies

Think

```
unordered_set
```

---

# 🚨 Step 2: Why unordered_set?

Ask yourself

> What operation do I need most?

Not

- Sorting ❌
- Frequency ❌
- Index ❌

Only

```
Does x exist?
```

An `unordered_set` gives

```text
Insert : O(1)

Search : O(1)

Erase : O(1)

(Average)
```

---

# 🚨 Step 3: Build the Set

Insert every element.

```cpp
unordered_set<int> st(nums.begin(), nums.end());
```

Now duplicates disappear automatically.

Example

```
nums

1 2 2 3 4 4

↓

unordered_set

1 2 3 4
```

---

# 🚨 Step 4: Which Numbers Can Start a Sequence?

This is the most important observation.

Suppose

```
1 2 3 4
```

Should we start counting from

```
2 ?
```

No.

Because

```
1
```

already starts the same sequence.

So a number is the **start** only if

```cpp
num - 1
```

does **NOT** exist.

Condition

```cpp
if(st.find(num-1) == st.end())
```

or

```cpp
if(!st.count(num-1))
```

---

# 🚨 Step 5: Expand the Sequence

Once a starting number is found,

keep checking

```
num+1

num+2

num+3
```

until the sequence breaks.

Example

```
Current = 1

2 exists ✔

3 exists ✔

4 exists ✔

5 doesn't exist ❌

Length = 4
```

Update the answer.

---

# 🚨 Step 6: Why Iterate Over the Set?

Wrong

```cpp
for(int num : nums)
```

Correct

```cpp
for(int num : st)
```

Why?

Suppose

```
nums

1 1 1 1 1 1
```

Looping over `nums`

```
Check start 6 times

Expand sequence 6 times
```

Looping over `st`

```
Only one unique number

Check once
```

Duplicates don't affect the answer.

So always iterate over the **set**.

---

# 🚨 Time Complexity

Building set

```text
O(n)
```

Loop

```text
O(n)
```

Sequence expansion

Looks like

```cpp
while(...)
```

But every number is expanded **only once**.

Overall

```text
O(n)
```

---

# 🚨 Why Isn't It O(n²)?

Looks like

```cpp
for(...)
{
    while(...)
}
```

But

The sequence

```
1 2 3 4 5
```

is expanded only from

```
1
```

When the loop reaches

```
2

3

4

5
```

they are skipped because

```
num-1 exists
```

Every number participates in the `while` loop at most once.

Hence

```text
Time = O(n)
```

---

# 🚨 Space Complexity

The set stores every unique element.

```text
O(n)
```

---

# 🚨 Common Mistakes

### 1. Using set instead of unordered_set

```
set

↓

O(log n)
```

Instead use

```cpp
unordered_set
```

---

### 2. Starting From Every Number

Wrong

```
Start from

1

2

3

4
```

Correct

Only start when

```cpp
num-1
```

doesn't exist.

---

### 3. Iterating Over nums Instead of the Set

Wrong

```cpp
for(int num : nums)
```

Duplicates cause repeated work.

Correct

```cpp
for(int num : st)
```

Only unique numbers are processed.

---

### 4. Integer Overflow

If

```cpp
current == INT_MAX
```

then

```cpp
current + 1
```

overflows.

Safer

```cpp
while(current != INT_MAX &&
      st.count(current+1))
```

---

# 🚨 Pattern Recognition

Whenever you see

- Consecutive sequence
- Need existence checks
- Unique values matter

Think

```
unordered_set
```

---

# 🚨 Similar Problems

### Longest Consecutive Sequence

Need

```
Existence

↓

unordered_set
```

---

### Two Sum

Need

```
Value → Index

↓

unordered_map
```

---

### Frequency Count

Need

```
Value → Frequency

↓

unordered_map<int,int>
```

---

### Remove Duplicates

Need

```
Unique values

↓

unordered_set
```

---

# ⭐ 30-Second Interview Shortcut

### Step 1

Need fast existence checks?

↓

```
unordered_set
```

---

### Step 2

Insert all numbers.

---

### Step 3

Only start from numbers where

```cpp
num-1
```

doesn't exist.

---

### Step 4

Keep checking

```cpp
num+1

num+2

num+3
```

until missing.

---

### Step 5

Update maximum length.

---

### Complexity

```text
Time  : O(n)

Space : O(n)
```

---

# 🚀 Mental Flow

```
Array

↓

unordered_set

↓

For every UNIQUE number

↓

Is num-1 present?

↓

YES

↓

Skip

↓

NO

↓

Start of sequence

↓

Count forward

↓

Update answer
```

---

# 📌 Data Structure Recognition

| Requirement | Data Structure |
|-------------|----------------|
| Check if element exists | `unordered_set` ✅ |
| Store frequency | `unordered_map<int,int>` |
| Store value → index | `unordered_map<int,int>` |
| Need sorted order | `set` / `map` |
| Longest Consecutive Sequence | `unordered_set` ✅ |
````
