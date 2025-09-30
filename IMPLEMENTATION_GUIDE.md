# 🚀 Push_swap Implementation Guide
## Step-by-Step Approach to Building the Project

This guide follows a structured approach to implement Push_swap from scratch, ensuring norminette compliance and optimal learning progression.

---

## 📋 Phase 1: Foundation Setup (Start Here)

### Step 1: Project Structure & Header
**Files to create:** `push_swap.h`, `Makefile`

**Why start here:** 
- Establishes the project foundation
- Defines all data structures and function prototypes
- Sets up compilation system

**Key Components:**
```c
// Essential data structure
typedef struct s_stack
{
    int             value;   // The actual number
    int             index;   // Normalized index for radix sort
    struct s_stack  *next;   // Pointer to next node
}   t_stack;
```

**Norminette Guidelines:**
- 25-line limit per function
- Max 5 functions per file
- Proper header comments
- No forbidden functions

---

## 📋 Phase 2: Core Data Structure (Second Priority)

### Step 2: Stack Utilities
**File:** `src/stack_utils.c`

**Functions to implement (5 max):**
1. `stack_new()` - Create new stack node
2. `stack_add_back()` - Add node to end
3. `stack_add_front()` - Add node to front
4. `stack_size()` - Count elements
5. `stack_last()` - Find last node
6. `free_stack()` - Memory cleanup
7. `is_sorted()` - Check if sorted

**Implementation Tips:**
- Start with basic node creation
- Focus on proper memory management
- Test each function individually
- Handle NULL pointer cases

**Why this order:** Stack operations depend on these utilities, so they must be solid first.

---

## 📋 Phase 3: Stack Operations (Third Priority)

### Step 3A: Swap Operations
**File:** `src/operations_swap.c`

**Functions (3):**
1. `sa()` - Swap first two elements of stack a
2. `sb()` - Swap first two elements of stack b  
3. `ss()` - Both sa and sb simultaneously

### Step 3B: Push Operations
**File:** `src/operations_push.c`

**Functions (2):**
1. `pa()` - Push from b to a
2. `pb()` - Push from a to b

### Step 3C: Rotate Operations
**File:** `src/operations_rotate.c`

**Functions (3):**
1. `ra()` - Rotate a (first becomes last)
2. `rb()` - Rotate b (first becomes last)
3. `rr()` - Both ra and rb simultaneously

### Step 3D: Reverse Rotate Operations
**File:** `src/operations_reverse_rotate.c`

**Functions (3):**
1. `rra()` - Reverse rotate a (last becomes first)
2. `rrb()` - Reverse rotate b (last becomes first) 
3. `rrr()` - Both rra and rrb simultaneously

**Implementation Strategy:**
- Test each operation manually with pen and paper first
- Start with single stack operations (sa, pa, ra, rra)
- Then implement dual stack operations (ss, rr, rrr)
- Each function should print its operation name to stdout

---

## 📋 Phase 4: Input Processing (Fourth Priority)

### Step 4A: String Utilities
**File:** `src/string_utils.c`

**Functions (5):**
1. `ft_strlen()` - String length
2. `ft_strcmp()` - String comparison
3. `ft_split()` - Split string by delimiter
4. `count_words()` - Count words (static helper)
5. `extract_word()` - Extract single word (static helper)

### Step 4B: Input Parsing & Validation
**File:** `src/input_parsing.c`

**Functions (3):**
1. `is_valid_number()` - Validate number format
2. `ft_atol()` - Convert string to long (overflow protection)
3. `has_duplicates()` - Check for duplicate values
4. `parse_arguments()` - Main parsing function

**Critical Validation Rules:**
- Handle both `./push_swap 1 2 3` and `./push_swap "1 2 3"` formats
- Reject non-numeric characters
- Reject numbers outside INT_MIN to INT_MAX range
- Reject duplicate numbers
- Handle leading/trailing whitespace
- Handle + and - signs correctly

---

## 📋 Phase 5: Mathematical Utilities (Fifth Priority)

### Step 5: Math & Memory Utils
**File:** `src/math_utils.c`

**Functions (5):**
1. `print_error()` - Error handling
2. `get_min_value()` - Find minimum in stack
3. `get_max_bits()` - Calculate bits needed for radix sort
4. `normalize_stack()` - Assign indices for radix sort
5. `free_split()` - Free split arrays

**Normalization Concept:**
```
Original: [5, 2, 8, 1]
Normalized indices: [2, 1, 3, 0]
```
This helps radix sort work with any integer range.

---

## 📋 Phase 6: Small Sorting Algorithms (Sixth Priority)

### Step 6: Optimized Small Sorts
**File:** `src/small_sorts.c`

**Functions (3):**
1. `sort_three()` - Optimal 3-element sort (max 2 operations)
2. `sort_four()` - 4-element sort using stack b
3. `sort_five()` - 5-element sort using stack b

**Algorithm Approach:**
- **2 elements:** Just swap if needed
- **3 elements:** Handle all 6 permutations optimally
- **4-5 elements:** Move smallest elements to stack b, sort remainder, push back

**Why optimize small sorts:** These cases are frequent and can be solved much more efficiently than general algorithms.

---

## 📋 Phase 7: Main Sorting Algorithm (Seventh Priority)

### Step 7: Large List Sorting
**File:** `src/sorting_algorithms.c`

**Functions (2):**
1. `radix_sort()` - Main algorithm for 6+ elements
2. `sort_stack()` - Controller function that chooses algorithm

**Radix Sort Concept:**
- Works on binary representation of normalized indices
- Process each bit position from least to most significant
- For each bit position:
  - If bit is 0: move to stack b
  - If bit is 1: rotate in stack a
  - Push everything back from b to a
- Repeat for all bit positions

**Why Radix Sort:** 
- O(n) complexity for the range of integers we deal with
- Consistently good performance
- Easy to implement correctly

---

## 📋 Phase 8: Main Program (Final Step)

### Step 8: Program Entry Point
**File:** `src/main.c`

**Functions (1):**
1. `main()` - Parse arguments, choose algorithm, cleanup

**Main Function Logic:**
```c
1. Validate arguments
2. Parse input into stack_a
3. Initialize empty stack_b
4. Choose sorting algorithm based on size
5. Execute sorting
6. Clean up memory
7. Exit
```

---

## 🧪 Testing Strategy

### Test Each Phase Independently:

**Phase 2 Testing:**
```bash
# Test stack utilities with simple debugging
# Add temporary main function to test individual functions
```

**Phase 3 Testing:**
```bash
./push_swap 2 1        # Should output: sa
./push_swap 3 2 1      # Should use optimal 3-sort
```

**Phase 4 Testing:**
```bash
./push_swap 1 2 3      # Should output nothing (sorted)
./push_swap "1 2 3"    # Should work same as above
./push_swap 1 1        # Should output: Error
./push_swap abc        # Should output: Error
```

**Phase 6-7 Testing:**
```bash
./push_swap 5 4 3 2 1  # Test 5-element sort
./push_swap 10 9 8 7 6 5 4 3 2 1  # Test radix sort
```

---

## 🎯 Key Success Metrics

1. **Norminette Compliance:** All files pass norm checks
2. **No Memory Leaks:** Use valgrind to verify
3. **Correct Output:** Only operation names, one per line
4. **Error Handling:** Print "Error\n" to stderr for invalid input
5. **Efficiency:** 
   - 3 elements: max 2-3 operations
   - 5 elements: max 12 operations  
   - 100 elements: max 1500 operations
   - 500 elements: max 11500 operations

---

## 💡 Pro Tips

1. **Start Simple:** Get basic functionality working before optimizing
2. **Test Early:** Test each function as you write it
3. **Use Paper:** Draw stack operations to understand them visually
4. **Debug Systematically:** Print intermediate states when debugging
5. **Follow the Order:** Each phase builds on the previous one
6. **Read Norminette:** Understand the rules before you start coding

---

This guide ensures you build Push_swap incrementally, with each phase providing a solid foundation for the next. Follow this order and you'll have a robust, norm-compliant implementation! 🚀
