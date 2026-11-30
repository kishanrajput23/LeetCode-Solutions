class MinStack {
public:
    // Stores actual values and encoded values.
    // long long is used to prevent integer overflow.
    stack<long long> st;

    // Maintains the current minimum element.
    long long int minVal;

    MinStack() {
        // Initially, the stack is empty.
    }

    void push(int value) {
        if (st.empty()) {
            // First element is stored directly.
            st.push(value);

            // First element is also the minimum.
            minVal = value;
        }
        else {
            if (value < minVal) {
                // Encode the new minimum using the formula:
                // encodedValue = 2 * newValue - oldMinimum
                //
                // The encoded value will always be smaller
                // than the new minimum.
                st.push((long long)2 * value - minVal);

                // Update the current minimum.
                minVal = value;
            }
            else {
                // If the value is not smaller than the current minimum,
                // store it normally.
                st.push(value);
            }
        }
    }

    void pop() {
        // If top is smaller than minVal, it means the top
        // is an encoded value representing the current minimum.
        if (st.top() < minVal) {

            // Restore the previous minimum using:
            // oldMinimum = 2 * currentMinimum - encodedValue
            minVal = 2 * minVal - st.top();
        }

        // Remove the top element.
        st.pop();
    }

    int top() {
        // If top is smaller than minVal, it is an encoded value.
        // The actual value is the current minimum.
        if (st.top() < minVal) {
            return minVal;
        }

        // Otherwise, the top contains the actual value.
        return st.top();
    }

    int getMin() {
        // Return the current minimum in O(1).
        return minVal;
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