🧠 Signal 1: Words / Strings are involved
dictionary
list of words
prefix
search

👉 Basic hint for Trie

🧠 Signal 2: Prefix-based operations

Keywords:

“startsWith”
“prefix”
“auto-complete”
“suggestions”

👉 100% Trie

🧠 Signal 3: Repeated prefix checking

Example:

many words share common prefixes

👉 Trie avoids repeated work

🧠 Signal 4: Wildcards or pattern matching

Example:

. matches anything
search with variations

👉 Trie + DFS

🧠 Signal 5: Grid + words (BIG one)

Example:

find words in board
dictionary + traversal

👉 Trie + DFS + Backtracking

🔥 2. Decision Tree (VERY USEFUL)

When you see a problem:

Is it about strings?
    ↓ YES
Are we checking prefixes?
    ↓ YES → TRIE
Are there many words?
    ↓ YES → TRIE
Is there wildcard/pattern?
    ↓ YES → TRIE + DFS
Is there grid traversal?
    ↓ YES → TRIE + DFS + Backtracking
***
🔥 3. Basic Trie Template (CORE)

This is your base structure 👇

```cpp
class Trie {
private:
    struct Node {
        Node* links[26];
        bool flag;

        Node() {
            for (int i = 0; i < 26; i++) links[i] = nullptr;
            flag = false;
        }
    };

    Node* root;

public:
    Trie() {
        root = new Node();
    }

    void insert(string word) {
        Node* node = root;
        for (char ch : word) {
            if (node->links[ch - 'a'] == nullptr) {
                node->links[ch - 'a'] = new Node();
            }
            node = node->links[ch - 'a'];
        }
        node->flag = true;
    }

    bool search(string word) {
        Node* node = root;
        for (char ch : word) {
            if (node->links[ch - 'a'] == nullptr) return false;
            node = node->links[ch - 'a'];
        }
        return node->flag;
    }

    bool startsWith(string prefix) {
        Node* node = root;
        for (char ch : prefix) {
            if (node->links[ch - 'a'] == nullptr) return false;
            node = node->links[ch - 'a'];
        }
        return true;
    }
};
```
***
🔥 4. Variations you learned (IMPORTANT)
🔹 1. Basic Trie

👉 insert + search + prefix

🔹 2. Wildcard search (.)

👉 add DFS

bool dfs(word, index, node)

🔹 3. Word Search II (Grid)

👉 combine:

Trie + DFS + Backtracking

🔹 4. Optimization trick
node->word = word;


👉 avoids reconstructing string

🔥 5. Problem-solving approach (STEP-BY-STEP)

Whenever you see Trie problem:

Step 1: Build Trie
for (word : words)
    insert(word);

Step 2: Traverse input
string → loop
grid → DFS
Step 3: Move through Trie
node = node->links[ch - 'a'];

Step 4: Check condition
if (node->flag) → word found

Step 5: Add variations
Problem type	Add
wildcard	DFS branching
grid	DFS + backtracking
duplicates	remove word
🔥 6. Common mistakes (you already faced some 😄)
❌ redeclaring node inside loop
❌ confusing i and j
❌ forgetting backtracking
❌ not resetting pointer to root
❌ not marking end properly
🔥 7. Final mental model

Trie = “Tree of characters where each path forms a word”

🔥 8. Ultimate cheat line (INTERVIEW GOLD)

I use Trie when I need efficient prefix-based lookup or when multiple words share common prefixes, and I combine it with DFS/backtracking when the problem involves pattern matching or grid traversal.