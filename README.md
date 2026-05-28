# Trie Data Structure (C++)

This repository contains a simple implementation of Trie (Prefix Tree) in C++.

## Features
- Insert a word
- Search a word
- Prefix search (startsWith)
- Memory safe using destructor

## Time Complexity
- Insert: O(L)
- Search: O(L)
- Prefix: O(L)

Where L = length of word

## Example

```cpp
insert(root, "test");
search(root, "test");      // YES
startWith(root, "tes");    // true