
#include <iostream>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        int A[101];
        bool visited[101] = {false};

        for (int i = 0; i < N; i++) {
            cin >> A[i];
        }

        int count = 0;

        for (int i = 0; i < N; i++) {

            if (i > 0 && A[i] != A[i - 1] && visited[A[i]]) {
                count++;
            }

            visited[A[i]] = true;
        }

        cout << count << endl;
    }

    return 0;
}