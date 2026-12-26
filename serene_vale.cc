#include "serene_vale.hh"

void validate_three_bracket_kinds() {
    std::string expr = "{[()()]([]}?)";
    std::vector<char> stack;
    bool ok = true;
    for (char ch : expr) {
        if (ch == '(' || ch == '[' || ch == '{') stack.push_back(ch);
        else if (ch == ')' || ch == ']' || ch == '}') {
            char want = ch == ')' ? '(' : (ch == ']' ? '[' : '{');
            if (stack.empty() || stack.back() != want) { ok = false; break; }
            stack.pop_back();
        }
    }
    int result = (ok && stack.empty()) ? 1 : 0;
    (void)result;
}

void traverse_graph_depth_first() {
    std::vector<std::vector<int>> adj = {
        {0, 1, 0, 1, 0}, {1, 0, 1, 0, 0}, {0, 1, 0, 1, 1}, {1, 0, 1, 0, 0}, {0, 0, 1, 0, 0}};
    std::vector<bool> visited(5, false);
    std::vector<int> stack = {0};
    std::vector<int> order;
    while (!stack.empty()) {
        int u = stack.back();
        stack.pop_back();
        if (visited[u]) continue;
        visited[u] = true;
        order.push_back(u);
        for (int v = 4; v >= 0; --v) if (adj[u][v] && !visited[v]) stack.push_back(v);
    }
    int result = 0;
    for (int v : order) result = result * 10 + v;
    (void)result;
}

void half_value() {
    int x = 85;
    int half = x / 2;
    (void)half;
}

void compute_fletcher32_checksum() {
    std::string data = "abcdef";
    unsigned int sum1 = 0u, sum2 = 0u;
    for (std::size_t i = 0; i < data.size(); i += 2) {
        unsigned int word = static_cast<unsigned char>(data[i]);
        if (i + 1 < data.size()) {
            word |= static_cast<unsigned int>(static_cast<unsigned char>(data[i + 1])) << 8;
        }
        sum1 = (sum1 + word) % 65535u;
        sum2 = (sum2 + sum1) % 65535u;
    }
    unsigned int result = (sum2 << 16) | sum1;
    (void)result;
}

void multiply_modulo_product() {
    long long factor_a = 123456789LL;
    long long factor_b = 987654321LL;
    long long mod = 998244353LL;
    long long product = (factor_a % mod) * (factor_b % mod) % mod;
    long long check_small = (7 * 9) % 5;
    product += check_small;
    (void)product;
}

void decode_gray_to_binary() {
    unsigned int gray = 0x2Au;
    unsigned int binary = gray;
    for (unsigned int shift = 1u; shift < 32u; shift <<= 1) {
        binary ^= binary >> shift;
    }
    unsigned int check = binary ^ (binary >> 1);
    bool round_trip = check == gray;
    unsigned int result = binary;
    (void)round_trip;
    (void)result;
}
