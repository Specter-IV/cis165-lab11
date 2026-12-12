
# CIS 165 - Lab 11: Reverse an Array In Place

**Course Section:** [Enter your course section]

## Initial Plan

I will create an integer array with a named constant called SIZE. A loop will populate the array with random numbers from 1 to 100 using rand(). I will use another loop to display the original array.

To reverse the array, I will use two positions: one starting at the beginning and another starting at the end. I will swap their values using a temporary variable. The loop will stop at the midpoint so each pair is swapped only once. Finally, I will display the modified array.

## Variables and Calculations

- SIZE: Constant representing the number of array elements.
- numbers: Integer array containing random values.
- i: Left-side array index.
- right: Right-side array index.
- temp: Temporarily stores a value during a swap.

The right index is calculated using SIZE - 1 - i.

## Compile and Run Instructions

Compile using C++17:

g++ -std=c++17 -Wall -Wextra reverse_array.cpp -o reverse_array

Run:

./reverse_array

## Test Records

### Test 1: Nine-element example

Starting data:

[1,4,9,16,9,7,4,9,11]

Expected result:

[11,9,4,7,9,16,9,4,1]

Actual output: [Enter actual result after testing]

Match: [Yes/No]

### Test 2: Even-length array

Temporary SIZE: 4

Starting data:

[1,2,3,4]

Expected result:

[4,3,2,1]

Actual output: [Enter actual result after testing]

Match: [Yes/No]

### Test 3: Single-element array

Temporary SIZE: 1

Starting data:

[5]

Expected result:

[5]

Actual output: [Enter actual result after testing]

Match: [Yes/No]

### Test 4: Additional array

Starting data:

[-3,8,8,0,-5]

Expected result:

[-5,0,8,8,-3]

Actual output: [Enter actual result after testing]

Match: [Yes/No]

### Test 5: Final random array

Original array: [Copy actual original array printed by your program.]

Expected reversed array: [Write the original values in reverse order.]

Actual reversed array: [Copy actual reversed output.]

Match: [Check every position.]

The final source uses rand() for population and a swap loop for reversal.

## Explanation Questions

### 1. How do you pair the left and right indices, and where does your loop stop?

The left index starts at zero. The right index is calculated using SIZE - 1 - i. Each time the loop runs, the left index moves toward the middle. The loop stops when i reaches SIZE / 2.

### 2. Trace the first two swaps in the nine-element example.

Starting array:

[1,4,9,16,9,7,4,9,11]

First swap:
- Swap index 0 (value 1) with index 8 (value 11).
- Result: [11,4,9,16,9,7,4,9,1]

Second swap:
- Swap index 1 (value 4) with index 7 (value 9).
- Result: [11,9,9,16,9,7,4,4,1]

### 3. How is changing the array different from printing it backward?

Changing the array means swapping the actual values stored in the original array. Printing backward only changes the order in which values are displayed. My program changes the original array itself.

### 4. How did you check odd length, even length, and a single-element array?

I used a nine-element array to check odd length, a four-element array to check even length, and a one-element array to check that no swaps are necessary. I kept the same reversal logic during these tests.

## Final Verification Checklist

- [ ] Restored SIZE to 9.
- [ ] Restored random array population using rand().
- [ ] Confirmed reversal uses swaps.
- [ ] Compiled the final source using C++17.
- [ ] Ran the final source again.
- [ ] Recorded the final random test.
- [ ] Uploaded all three required files.
- [ ] Checked repository visibility while signed out of GitHub.
