// 20. Valid Parentheses
import java.util.ArrayDeque;
import java.util.Deque;

class Solution {
    public boolean isValid(String s) {
        Deque<Character> stack = new ArrayDeque<>();

        for (char c : s.toCharArray()) {
            if (c == '(' || c == '[' || c == '{') {
                stack.push(c);
            } else {
                char open = (c == ')') ? '(' : (c == ']') ? '[' : '{';
                if (stack.isEmpty() || stack.pop() != open) {
                    return false;
                }
            }
        }
        return stack.isEmpty();
    }
}
