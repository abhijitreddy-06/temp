#include <iostream>
#include <sstream>
#include <string>
#include <map>

std::map<std::string,int> parseKeyValue(const std::string& text) {
    std::map<std::string,int> out;
    std::istringstream iss(text);
    std::string line;
    while (std::getline(iss, line)) {
        std::istringstream ls(line);
        std::string key; int value;
        if (ls >> key >> value) out[key] = value;
    }
    return out;
}

int main() {
    std::string data = "apples 10\nbananas 5\ncherries 12\n";
    auto m = parseKeyValue(data);
    std::cout << "Inventory:\n";
    for (const auto& kv : m) std::cout << kv.first << ": " << kv.second << '\n';
    return 0;
}
