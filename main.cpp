#include "serene_vale.hh"

extern "C" int ivory_vale();
extern "C" void serene_spruce();
extern "C" void clever_ember();
extern "C" void radiant_orbit();

static void run_ops() {
    half_value();
    validate_three_bracket_kinds();
    compute_fletcher32_checksum();
    traverse_graph_depth_first();
}

int main() {
    run_ops();
    serene_spruce();
    clever_ember();
    radiant_orbit();
    return ivory_vale();
}
