#include <bits/stdc++.h>
using namespace std;
using vi = vector<int>;
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL);

int main(){
    fastio;

    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < i; j++) {
            cout << "* ";
        }
        cout << "\n";
    }

    return 0;
}