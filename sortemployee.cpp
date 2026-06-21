#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N;
    cin >> N; // Read the number of salaries

    vector<int> salaries(N);
    for (int i = 0; i < N; i++) {
        cin >> salaries[i]; // Read each salary
    }

    // Bubble Sort
    for (int i = 0; i < N - 1; i++) {
        for (int j = 0; j < N - i - 1; j++) {
            if (salaries[j] > salaries[j + 1]) {
                // Swap
                int temp = salaries[j];
                salaries[j] = salaries[j + 1];
                salaries[j + 1] = temp;
            }
        }
    }

    // Output the sorted salaries
    for (int i = 0; i < N; i++) {
        cout << salaries[i] << " ";
    }
    cout << endl;

    return 0;
}