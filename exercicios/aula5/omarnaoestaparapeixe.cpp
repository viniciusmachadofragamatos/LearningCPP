#include <iostream>

using namespace std;

int main(){
    bool mar[101][101] = {false};
    int n = 0;
    cin >> n;

    for(int i = 0; i < n;i++){
        int xi, xf ,yi, yf;
        cin >> xi >> xf >> yi >> yf;
        for(int x= xi; x < xf; x++){
            for(int y = yi; y < yf; y++)
            mar[x][y] = true;
        }
    }
    int area_total = 0;
    for(int x = 1; x <= 100; x++){
        for(int y = 1; y <= 100; y++){
            if(mar[x][y]){
                area_total++;
            }
        }
    }
    cout << area_total << endl;
    return 0;
}
