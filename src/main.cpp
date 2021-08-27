#include <cstdint>
#include <fstream>
#include <iostream>
#include <string>

static bool append(const std::string& path, const std::string& payload) {
    std::ofstream out(path, std::ios::binary | std::ios::app);
    if (!out) return false;
    const std::uint32_t n = static_cast<std::uint32_t>(payload.size());
    out.write(reinterpret_cast<const char*>(&n), sizeof(n));
    out.write(payload.data(), payload.size());
    out.flush();
    return out.good();
}

int main() {
    if (!append("wal.log", "record")) return 1;
    std::cout << "appended\n";
}