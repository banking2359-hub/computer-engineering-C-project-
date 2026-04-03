#include <iostream>
#include <string>
using namespace std;
void print_right_angled_triangle(int n) {
    cout << "=== RIGHT-ANGLED TRIANGLE (Stars) ===\n";
    for (int i = 1; i <= n; ++i) {
        for (int j = 0; j < i; ++j) cout << "* ";
        cout << "\n";
    }
    cout << "\n";
}

void print_number_pyramid(int n) {
    cout << "=== NUMBER PYRAMID ===\n";
    for (int i = 1; i <= n; ++i) {
        // Print leading spaces
        cout << string((n - i) * 2, ' ');
        // Print increasing numbers
        for (int j = 1; j <= i; ++j) cout << j << " ";
        // Print decreasing numbers
        for (int j = i - 1; j >= 1; --j) cout << j << " ";
        cout << "\n";
    }
    cout << "\n";
}
void print_diamond(int n) {
    cout << "=== DIAMOND PATTERN ===\n";
    // Combine upper and lower half logic using absolute distance from center
    for (int i = 1; i <= 2 * n - 1; ++i) {
        int dist = abs(n - i);
        int stars = 2 * (n - dist) - 1;
        cout << string(dist, ' ') << string(stars, '*') << "\n";
    }
    cout << "\n";
}
int main() {
    const int size = 5;
    
    print_right_angled_triangle(size);
    print_number_pyramid(size);
    print_diamond(size);
    return 0;
}