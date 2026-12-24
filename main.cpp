#include "still_crescent_ops.h"

extern "C" int cobalt_ripple();
extern "C" void quiet_prism();
extern "C" void placid_summit();
extern "C" void prime_boulder();
extern "C" void prime_crescent();

int main() {
    still_crescent::vector_reverse();
    still_crescent::text_length();
    still_crescent::leading_zeros();
    still_crescent::is_palindrome();
    still_crescent::validate_sudoku_rows_columns();
    still_crescent::rot13_transform_text();
    still_crescent::normalize_unix_path();
    still_crescent::find_first_last_occurrence();
    still_crescent::longest_happy_prefix_kmp();
    still_crescent::compute_hofstadter_conway();
    still_crescent::clamp_value_branchless();
    still_crescent::compute_multiplicative_order();
    still_crescent::find_max_subarray_kadane();
    still_crescent::count_goldbach_pairs();
    still_crescent::permute_indices_bit_reversal();
    still_crescent::compute_cumulative_distribution();
    still_crescent::encode_manchester_bits();
    still_crescent::compute_bsd_checksum();
    quiet_prism();
    placid_summit();
    prime_boulder();
    prime_crescent();
    return cobalt_ripple();
}
