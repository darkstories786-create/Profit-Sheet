#include <iostream>
using namespace std;

int main() {
    float length, width, area;

    // 1. Length ka prompt aur input
    cout << "Enter the length of the rectangular: "; // Spelling theek ki gayi
    cin >> length;

    // 2. Width ka prompt aur input (missing line add ki gayi)
    cout << "Enter the width of the rectangular: ";
    cin >> width;

    // 3. Calculation
    area = length * width;

    // 4. Output
    cout << "The area of the rectangular: " << area << endl;

    return 0;
}
