/**
 * ============================================================================
 * Problem: 155. Min Stack
 * Link: https://leetcode.com/problems/min-stack/
 * Difficulty: Medium
 * Language: cpp
 * Submission: Solution 1
 *
 * ⏱️ Time Complexity:  O(2^N)
 * 💾 Space Complexity: O(N)
 * 💡 Complexity Notes: Branching recursive tree; Call stack depth proportional to recursion depth.
 *
 * 📊 Performance:
 * - Runtime: 204 ms (Beats 60.3%)
 * - Memory:  150.9 MB (Beats 82.8%)
 *
 * 📅 Solved: 2026-12-10 12:04:04
 * ============================================================================
 */

class MinStack {
public:
    //Two approaches
    stack<int> st;
    stack<int> minst;

    MinStack() {
        
    }
    
    void push(int value) {
        st.push(value);
        if(minst.empty()){
            minst.push(value);
        }
        else{
            minst.push(min(value,minst.top()));
        }
    }
    
    void pop() {
        st.pop();
        minst.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return minst.top();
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
