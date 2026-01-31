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


    sort(arr.begin(), arr.end()); //ngurutin array dari terkecil - terbesar

    int l = 0;
    int r = n-1;
    int index = -1;

    while (l <= r){
        int mid = (l+r)/2;
        if (arr[mid] == target){
            index = mid;
            break;
        }

        else if (arr[mid] < target){
            l = mid+1;
        } else {
            r = mid-1;
        }
    }

    cout << index << endl;
    

    return 0;
}