#include <iostream>
#include <vector>
using namespace std;

void doubleAndReverse(vector<int>& arr){
    int n = arr.size();
    for(int i = 0; i < n; i++)
        arr[i] *= 2;

    for(int i = 0; i < n/2; i++){
        swap(arr[i], arr[n - i - 1]);
    }
}

int main(){
    int n;
    cin >> n;

    vector<int> arr(n);

    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    doubleAndReverse(arr);

    for(int x : arr)
        cout << x << ' ';

    return 0;
}