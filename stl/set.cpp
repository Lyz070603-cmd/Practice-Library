#include <iostream>
#include <set>

int main() {
    std::set<int> s = {5, 3, 8, 1, 3};  // 重复的 3 被忽略
    s.insert(7);
    s.erase(3);
    
    for (int x : s) std::cout << x << " ";
    
    // lower_bound / upper_bound
    auto lo = s.lower_bound(5);  // >= 5
    auto hi = s.upper_bound(5);  // > 5
    
    // 去重
    std::vector<int> v = {1,1,2,2,3,4,4};
    std::set<int> uniq(v.begin(), v.end());
    
    return 0;
}
