
# AI Reflection - Lab 11

## Tools

I used ChatGPT to help understand the requirements for reversing an array in place, review the swapping logic, and organize my README documentation. I also used the explanations to understand how the left and right indices work.

## One Decision

One important decision was using a temporary variable to swap array elements. I learned that I needed to change the original array rather than create another array containing the reversed values. I used a loop that stops at the midpoint because continuing past the midpoint would reverse the array again.

## A Specific Check

I used the example array [1,4,9,16,9,7,4,9,11] and calculated the expected result as [11,9,4,7,9,16,9,4,1]. This helped me understand how opposite positions are exchanged. I also planned additional tests for an even-length array and a single-element array. I recorded actual results after running my program.

## Learning

I can now explain how to use two indices to reverse an array without creating another array. I also understand why a temporary variable is necessary when swapping values.

One thing I still need to practice is tracing loops with different array sizes and understanding how integer division affects the midpoint condition.
