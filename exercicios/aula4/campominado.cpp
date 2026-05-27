#include <iostream>

using namespace std;


int main() {
    int n;
    int m;
    cin >> n;
    int a[n];
    for(int i = 0; i < n; i ++){
        cin >> a[i];
    }
    for(int i= 0; i< n; i++){
        int total_bombas = a[i];
        if(i > 0) {
            total_bombas += a[i - 1];
        }

        if(i < n - 1){
            total_bombas += a[i + 1];
        }
        cout << total_bombas << "\n";
    }
    return 0;
}