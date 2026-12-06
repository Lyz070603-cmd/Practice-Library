#include <iostream>
#include <stack>
#include <queue>

int main() {
    // 栈：后进先出
    std::stack<int> st;
    st.push(1); st.push(2); st.push(3);
    while (!st.empty()) {
        std::cout << st.top() << " ";  // 注意是 top()
        st.pop();
    }
    std::cout << "\n";                 // 输出 3 2 1

    // 队列：先进先出
    std::queue<int> q;
    q.push(1); q.push(2); q.push(3);
    while (!q.empty()) {
        std::cout << q.front() << " "; // front() / back()
        q.pop();
    }
    std::cout << "\n";                 // 输出 1 2 3
}
