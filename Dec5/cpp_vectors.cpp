#include <iostream>
#include <vector>
using namespace std;

void doubleAndReverse(vector<int>& arr){
    int t, n = arr.size();
    for(int i = 0; i < n; i++)
        arr[i] *= 2;

    for(int i = 0; i < n/2; i++){
        t = arr[i];
        arr[i] = arr[n - i - 1];
        arr[n - i - 1] = t;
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

    for(int i = 0; i < arr.size(); i++)
        cout << arr[i] << ' ';

    return 0;
}