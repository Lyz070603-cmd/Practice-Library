#include <iostream>
#include <queue>
#include <vector>
#include <functional>

struct Task {
    int priority;
    std::string name;
    // 注意：自定义比较时返回 true 表示“优先级更低”
    bool operator<(const Task& o) const { return priority < o.priority; }
};

int main() {
    // 默认：大顶堆
    std::priority_queue<int> maxHeap;
    for (int x : {3, 1, 4, 1, 5, 9, 2, 6}) maxHeap.push(x);
    while (!maxHeap.empty()) {
        std::cout << maxHeap.top() << " ";
        maxHeap.pop();
    }
    std::cout << "\n";

    // 小顶堆：第三个模板参数用 greater
    std::priority_queue<int, std::vector<int>, std::greater<int>> minHeap;
    for (int x : {3, 1, 4, 1, 5}) minHeap.push(x);
    std::cout << "最小: " << minHeap.top() << "\n";

    // 自定义类型
    std::priority_queue<Task> tasks;
    tasks.push({2, "写代码"});
    tasks.push({5, "修复 bug"});
    tasks.push({1, "写文档"});
    while (!tasks.empty()) {
        std::cout << tasks.top().name << " (优先级 "
                  << tasks.top().priority << ")\n";
        tasks.pop();
    }
}
