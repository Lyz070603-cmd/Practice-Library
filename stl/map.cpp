#include <iostream>
#include <map>
#include <string>

int main() {
    std::map<std::string, int> age;
    age["Alice"] = 25;
    age["Bob"] = 30;
    age.insert({"Carol", 28});
    age.emplace("Dave", 35);
    
    // 查找
    auto it = age.find("Bob");
    if (it != age.end()) std::cout << it->first << " = " << it->second << "\n";
    
    // 遍历（按 key 有序）
    for (const auto& [name, a] : age) std::cout << name << ": " << a << "\n";
    
    // 删除
    age.erase("Carol");
    
    // 计数器常见用法
    std::map<char, int> cnt;
    for (char c : std::string("hello world")) cnt[c]++;
    for (auto& [c, n] : cnt) std::cout << c << ":" << n << " ";
    
    return 0;
}
