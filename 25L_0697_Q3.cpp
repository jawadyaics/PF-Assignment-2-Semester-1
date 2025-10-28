//#include <iostream>
//#include <cmath> // For sqrt()
//
//using namespace std;
//
//int main() {
//    int N;
//    cout << "Enter N (must be a perfect square): ";
//    cin >> N;
//
//    // Calculate the grid dimension (size x size)
//    int size = static_cast<int>(sqrt(N));
//
//    // Validate if N is a perfect square
//    if (size * size != N) {
//        cout << "Error: " << N << " is not a perfect square." << endl;
//        return 1; // Exit with an error
//    }
//
//    // Iterate over each cell of the grid
//    for (int row = 0; row < size; row++) {
//        for (int col = 0; col < size; col++) {
//
//            // 1. Find the "ring number" (r) for the current (row, col)
//            // r=0 is the outermost ring, r=1 is the next one in, etc.
//            // This is the minimum distance from any of the four edges.
//
//            int dist_top = row;
//            int dist_bottom = size - 1 - row;
//            int dist_left = col;
//            int dist_right = size - 1 - col;
//
//            // Find the minimum of the four distances using conditional (ternary) operators
//            int min_vertical = (dist_top < dist_bottom) ? dist_top : dist_bottom;
//            int min_horizontal = (dist_left < dist_right) ? dist_left : dist_right;
//            int r = (min_vertical < min_horizontal) ? min_vertical : min_horizontal;
//
//            // 2. Calculate the starting value for this ring
//
//            // 'n' is the side length of the square *inside* this ring
//            int n = size - 2 * (r + 1);
//
//            // The number of cells in all rings *outside* this one.
//            // This is N (total cells) minus the cells in the inner square (n*n)
//            // But if 'n' is negative (for the center of odd-sized grids), 
//            // n*n would be wrong.
//            // A safer way: 'n_current' is the side length of the *current* ring's square
//            int n_current = size - 2 * r;
//
//            // The starting value is 1 + (total cells - current ring's cells)
//            int start_val = N - (n_current * n_current) + 1;
//
//            // 3. Find the cell's position (offset) within its ring
//            int value;
//
//            // The side length of the current ring is 'n_current'
//            // The max index for this ring's relative coordinates is (n_current - 1)
//            int max_ring_index = n_current - 1;
//
//            if (row == r) {
//                // We are on the TOP row of this ring
//                // Value = start_val + (column offset from ring's start)
//                value = start_val + (col - r);
//            }
//            else if (col == size - 1 - r) {
//                // We are on the RIGHT column of this ring
//                // Value = start_val + (top row length) + (row offset from ring's top)
//                // Top row length is (n_current - 1)
//                value = start_val + max_ring_index + (row - r);
//            }
//            else if (row == size - 1 - r) {
//                // We are on the BOTTOM row of this ring (moving right-to-left)
//                // Value = start_val + (top row) + (right col) + (offset from bottom-right)
//                // Offset = (top) + (right) = max_ring_index + max_ring_index
//                // Offset from bottom-right = max_ring_index - (col - r)
//                value = start_val + (2 * max_ring_index) + (max_ring_index - (col - r));
//            }
//            else // (col == r)
//            {
//                // We are on the LEFT column of this ring (moving bottom-to-top)
//                // Value = start_val + (top) + (right) + (bottom) + (offset from bottom-left)
//                // Offset = (top) + (right) + (bottom) = 3 * max_ring_index
//                // Offset from bottom-left = max_ring_index - (row - r)
//                value = start_val + (3 * max_ring_index) + (max_ring_index - (row - r));
//            }
//
//            // Print the calculated value followed by a tab for spacing
//            cout << value << "\t";
//        }
//        // Print a newline at the end of each row
//        cout << endl;
//    }
//
//    return 0;
//}