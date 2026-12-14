# Python Notes
# Uncomment one example at a time to run it.

"""
========================================
Data Types
========================================
"""

# 1. Integer (int)

# 2. Float (float)

# 3. List (list)

# List comprehension: Square the odd numbers from 0 to 9.
[i * i for i in range(10) if i % 2 == 1]

# Two-dimensional list: Create N rows and M columns filled with zeros.
N = 4
M = 3
a = [[0] * M for _ in range(N)]
print(a)

# 4. String (str)

# 5. Tuple (tuple)
# Common uses: (cost, node_id) pairs and dictionary keys.
# A tuple can be a dictionary key if all its elements are hashable.

# 6. Dictionary (dict)
# Uses a hash table.

# 7. Set (set)
# Use set() for an empty set; {} creates an empty dictionary.


"""
========================================
Input and Output
========================================
"""

# Read space-separated integers into a list.
# list(map(int, input().split()))

# Read a line and remove trailing whitespace.
import sys
# data = sys.stdin.readline().rstrip()


"""
========================================
Lambda Expressions
========================================
"""

# Add two numbers.
(lambda a, b: a + b)(3, 7)

# Sort by the second element. Define array before running.
sorted([('홍길동', 30), ('아무개', 20)], key=lambda x: x[1])

# Add corresponding elements. Define list_a and list_b before running.
map(lambda a, b: a + b, [1, 2], [3, 4])


"""
========================================
Built-in Functions
========================================
"""

# sum: Add all elements.
sum([1, 2, 3])

# min / max: Find the smallest or largest value.
min(1, 2)

# eval: Evaluate a Python expression.
eval("(3+5)*7")

# sorted: Sort in descending order.
sorted([9, 3, 6, 1], reverse=True)

# sorted: Sort by the second element.
sorted([('홍길동', 30), ('아무개', 20)], key=lambda x: x[1])


"""
========================================
itertools
========================================
"""

# Permutations: Order matters.
from itertools import permutations
data = ['A', 'B', 'C']
result = list(permutations(data, 3))

# Combinations: Order does not matter.
from itertools import combinations
data = ['A', 'B', 'C']
result = list(combinations(data, 2))

"""
========================================
collections - Counter
========================================
"""
from collections import Counter
counter = Counter([1, 1, 2])

"""
========================================
math
========================================
"""
import math
a = 21
b = 14
math.gcd(a, b)
# Least common multiple (LCM): Use the GCD to calculate it.
a * b // math.gcd(a, b)