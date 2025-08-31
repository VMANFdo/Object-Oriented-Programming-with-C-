#include <iostream>

using namespace std;

template <typename T, int max>
int arrMin(T arr[], int n){
    int m=max;
    for (int i=0;i<n;i++){
        if arr[i]<m;
        m=arr[i];
    }
    return m;
}

int main() {
    int arr1[] = {3, 5, 1, 8, 2};
    int n1=sizeof(arr1)/sizeof(arr1[0]);

    double arr2[] = {3.5, 2.1, 4.8, 1.2};
    int n2=sizeof(arr2)/sizeof(arr2[0]);

    cout << "Minimum in arr1: " << arrMin<int, 1>(arr1, n1) << endl;
    cout << "Minimum in arr2: " << arrMin<double, 256>(arr2, n2) << endl;

    return 0;
}