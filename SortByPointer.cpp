#include <iostream>
#include <string>
using namespace std;

int* find_max(int nums[], int length) {
        int* ret = nullptr;
        for (int i = 0; i < length; i++) {
                if (ret == nullptr or nums[i] < *ret) {
                        ret = &nums[i];
                }
        }
        return ret;
}

int main(){
        const int size = 5;
        int nums[size];

        for (int i = 0; i < size; i++){
                cin >> nums[i];
        }
        for (int i = 0; i < size - 1; i++){
                int* max_pointer = find_max(nums + i, size - i);
                int temp = nums[i];
                nums[i] = *max_pointer;
                *max_pointer = temp;

                cout << "After iteration " << i + 1 << ", the array is: ";
                for (int a = 0; a < size; a++){
                        cout << *(nums + a);
                        if (a < size - 1){
                                cout << " ";
                        }
                }
                cout << endl;
        }
        return 0;
}


    return 0;
}
