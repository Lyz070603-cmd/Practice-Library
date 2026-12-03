#include <iostream>
#include <unordered_map>
#include <string>

int main() {
    std::unordered_map<std::string, int> freq;
    std::string text = "apple banana apple cherry banana apple";

    // 简单分词并统计
    size_t i = 0;
    while (i < text.size()) {
        size_t j = text.find(' ', i);
        if (j == std::string::npos) j = text.size();
        ++freq[text.substr(i, j - i)];
        i = j + 1;
    }

    for (const auto& [w, n] : freq)
        std::cout << w << " -> " << n << "\n";

    // 提前预留，减少 rehash 开销
    std::unordered_map<int, int> big;
    big.reserve(10000);

    // 自定义哈希 + 相等（例如 pair 作 key 时常用）
    // struct PairHash { size_t operator()(const std::pair<int,int>& p) const {
    //     return std::hash<long long>()(((long long)p.first << 32) ^ p.second);
    // }};
}
