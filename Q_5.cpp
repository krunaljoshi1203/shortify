#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[100], even[100], odd[100];
    int evenCount = 0, oddCount = 0;

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
        if(arr[i] % 2 == 0)
            even[evenCount++] = arr[i];
        else
            odd[oddCount++] = arr[i];
    }

    // Sort even in ascending order
    for(int i = 0; i < evenCount - 1; i++) {
        for(int j = 0; j < evenCount - i - 1; j++) {
            if(even[j] > even[j + 1]) {
                int temp = even[j];
                even[j] = even[j + 1];
                even[j + 1] = temp;
            }
        }
    }

    // Sort odd in descending order
    for(int i = 0; i < oddCount - 1; i++) {
        for(int j = 0; j < oddCount - i - 1; j++) {
            if(odd[j] < odd[j + 1]) {
                int temp = odd[j];
                odd[j] = odd[j + 1];
                odd[j + 1] = temp;
            }
        }
    }

    cout << "Sorted Even (Asc) + Odd (Desc): ";
    for(int i = 0; i < evenCount; i++) {
        cout << even[i] << " ";
    }
    for(int i = 0; i < oddCount; i++) {
        cout << odd[i] << " ";
    }

    return 0;
}
