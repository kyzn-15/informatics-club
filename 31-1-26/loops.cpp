#include <bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL);

int main(){
    fastio;
    
    // menghitung semua bil genap dalam satu array

    // {1, 2, 3, 4, 5}

    int n;
    cin >> n;

    vector<int> arr(n);


    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    int sum = 0;

    for(int j = 0; j < n; j++){
        if(arr[j] % 2 == 0){
            sum+=1;
        }
    }
    cout << "summarise: " << sum << endl;


    return 0;
}