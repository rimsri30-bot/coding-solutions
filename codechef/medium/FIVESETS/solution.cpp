
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int N, S;
    cin >> N >> S;

    cout << max(0, S - 4 * N) << endl;

    return 0;
}