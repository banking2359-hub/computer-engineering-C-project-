#include <iostream>
using namespace std;
int main()
{
    int N;
    cout << "Enter the count of numbers (N): ";
    cin >> N;

    if (N <= 0)
    {
        cout << "N must be a positive integer.\n";
        return 1;
    }
    double sum = 0;
    int count = 0;
    cout << "Enter " << N << " numbers:\n";
    for (int i = 0; i < N; ++i)
    {
        int num;
        cin >> num;

        if (num < 0)
        {
            cout << "Skipping negative number: " << num << "\n";
            continue; // Skip negative numbers
        }

        sum += num;
        count++;
    }
    if (count == 0)
    {
        cout << "No non-negative numbers were entered to calculate sum and average.\n";
    }
    else
    {
        double average = sum / count;
        cout << "Sum:  " << sum << "\n";
        cout << "Average: " << average << "\n";
    }
    return 0;
}