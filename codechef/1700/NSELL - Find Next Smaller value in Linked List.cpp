class Solution:
    def next_smaller_value(self, head):
        if not head:
            return head
        stack = []
        curr = head
        while curr:
            while stack and stack[-1].val > curr.val:
                stack[-1].val = curr.val
                stack.pop()
            stack.append(curr)
            curr = curr.next
        while stack:
            stack[-1].val = -1
            stack.pop()
        return head
