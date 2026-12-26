#include "serene_vale.hh"

extern "C" int ivory_vale();
extern "C" void serene_spruce();
extern "C" void clever_ember();
extern "C" void radiant_orbit();

static void run_ops() {
    validate_three_bracket_kinds();
    traverse_graph_depth_first();
    half_value();
    compute_fletcher32_checksum();
    multiply_modulo_product();
    decode_gray_to_binary();
}

int main() {
    run_ops();
    serene_spruce();
    clever_ember();
    radiant_orbit();
    return ivory_vale();
}
