/**
 * ============================================================================
 * Problem: 155. Min Stack
 * Link: https://leetcode.com/problems/min-stack/
 * Difficulty: Medium
 * Language: cpp
 * Submission: Solution 2
 *
 * ⏱️ Time Complexity:  O(2^N)
 * 💾 Space Complexity: O(N)
 * 💡 Complexity Notes: Branching recursive tree; Call stack depth proportional to recursion depth.
 *
 * 📊 Performance:
 * - Runtime: 318 ms (Beats 5.1%)
 * - Memory:  151.1 MB (Beats 57.5%)
 *
 * 📅 Solved: 2026-12-10 15:27:23
 * ============================================================================
 */

class MinStack {
public:
    stack<pair<int,int>> s;
    MinStack() {
        
    }
    
    void push(int value) {
        if(s.empty()) s.push({value,value});
        else{
            s.push({value,min(value,s.top().second)});
        }
    }
    
    void pop() {
        s.pop();
    }
    
    int top() {
        return s.top().first;
    }
    
    int getMin() {
        return s.top().second;
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */
