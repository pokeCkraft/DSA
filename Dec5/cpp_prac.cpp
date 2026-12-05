#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    // Fast I/O setup (standard for timed OAs)
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> arr(n);          // n elements initialized to 0
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    arr.push_back(99);           // grows dynamically

    string name = "striver";
    name += "_cpp";              // appends in-place

    int* p = new int(42);        // heap allocation with value 42
    cout << arr.size() << " " << name << " " << *p << '\n';
    delete p;                    // manual cleanup for raw 'new'

    return 0;
}