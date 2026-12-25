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
