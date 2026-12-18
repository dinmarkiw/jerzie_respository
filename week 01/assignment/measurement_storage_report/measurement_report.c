
#include <stdio.h>

int main() {

    // Given quantities
    int total_measurements = 47;
    int bytes_per_measurement = 2;
    int measurements_per_block = 8;

    // Variables for calculated results
    int full_blocks = 0;
    int remaining_measurements = 0;
    int total_bytes = 0;

    // Calculate the results
    full_blocks = total_measurements / measurements_per_block;

    remaining_measurements = total_measurements % measurements_per_block;

    total_bytes = total_measurements * bytes_per_measurement;

    // Display the report
    printf("=== Measurement Storage Report ===\n");
    printf("Total measurements: %d\n", total_measurements);
    printf("Completely filled blocks: %d\n", full_blocks);
    printf("Measurements left for next block: %d\n", remaining_measurements);
    printf("Total bytes occupied: %d bytes\n", total_bytes);

    return 0;
}