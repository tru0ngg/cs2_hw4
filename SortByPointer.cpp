#include <iostream>
using namespace std;

// Provided function (renamed to find_max)
int* find_max(int nums[], int length) {
    int* ret = nullptr;
    for (int i = 0; i < length; i++) {
        if (ret == nullptr || nums[i] > *ret)
            ret = &nums[i];
    }
    return ret;
}

int main() {
    const int SIZE = 5;
    int nums[SIZE];

    // Input
    for (int i = 0; i < SIZE; i++) {
        cin >> nums[i];
    }

    // Selection sort using find_max
    for (int i = 0; i < SIZE - 1; i++) {
        int* max_ptr = find_max(nums, SIZE - i);

        int temp = *(nums + (SIZE - i - 1));
        *(nums + (SIZE - i - 1)) = *max_ptr;
        *max_ptr = temp;

        cout << "After iteration " << i + 1 << ", the array is: ";
        for (int j = 0; j < SIZE; j++) {
            cout << *(nums + j);
            if (j < SIZE - 1) cout << " ";
        }
        cout << endl;
    }

    return 0;
}
