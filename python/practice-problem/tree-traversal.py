### [문제8] Tree Traversal ###

'''
1. Idea
- 전위
print -> traversal(left) -> traversal(right)
- 중위
traversal(left) -> print -> traversal(right)
- 후위
traversal(left) -> traversal(right) -> print

2. Time Complexity
- O(N) < 26

3. Data Structure
- nodes: dictionary

'''
 
import sys
input = sys.stdin.readline


N = int(input())

nodes = {}

for i in range(N):
    value, left, right = input().split()
    nodes[value] = (left, right)

def preorder(node):
    if node == 'None':
        return
    
    left, right = nodes[node]
    print(node, end=' ')
    preorder(left)
    preorder(right)

def inorder(node):
    if node == 'None':
        return
    
    left, right = nodes[node]
    inorder(left)
    print(node, end=' ')
    inorder(right)

def postorder(node):
    if node == 'None':
        return
    
    left, right = nodes[node]
    postorder(left)
    postorder(right)
    print(node, end=' ')

preorder('A')
print()
inorder('A')
print()
postorder('A')