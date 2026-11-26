#include <iostream>
#define MAX 20
using namespace std;

bool isHeap(int A[], int n){
    for (int i = 0; i <= n/2 - 1; i++){
        int lc = 2*i + 1;
        int rc = 2*i + 2;

        if (A[i] > A[lc] && lc < n)
            return false;
        if (A[i] > A[rc] && rc < n)
            return false;
    }

    return true;
}

int main(){
    int n;
    cin >> n;
    int arr[n];
    int num;
    for (int i = 0; i < n; i++){
        cin >> num;
        arr[i] = num;
    }

    // for (int i = 0; i < n; i++){
    //     cout << arr[i] << " ";
    // }

    (isHeap(arr, n)) ? cout << "Yes" : cout << "No";
    return 0;
}

