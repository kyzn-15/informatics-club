#include <bits/stdc++.h>
using namespace std;
using vi = vector<int>;
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL);

int main(){
    fastio;

    int n, target;
    cout << "masukan n: " << endl;
    cin >> n;

    cout << "masukan angka yang dicari: " << endl;
    
    cin >> target;

    vector<int> arr(n);

    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    bool found = false;
    int index;

    for(int i = 0; i < n; i++){
        if(arr[i] == target){
            found = true;
            index = i;
            break;
        }
    }

    cout << "target ketemu di index ke " << index << endl;

    return 0;
}