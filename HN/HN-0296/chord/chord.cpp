#include <bits/stdc++.h>
using namespace std;
long long c,t;
int main(){
    freopen(chord.in,'r',stdin);
    freopen(chord.out,'w',stdout);
    cin >> c >> t;
    long long a[110],b[110],answer[110],x;
    for(int i = 1; i <= t ; i++){
        cin >> a[i] >> b[i];
        x = 0;
        long long len = a[i] *b[i];
        if(a[i] - b[i] > 0){
            x = a[i] -b[i];
            for(int j = 0; j<=len; j++){
                if((a[i] + j)%x == 0){
                    answer[i] = a[i] +j;
                }else {
                    continue;
                }
            }
        }else if(a[i] - b[i] < 0){
            x = b[i] - a[i];
            for(int j = 0; j<=len; j++){
                if((b[i] + j)%x == 0){
                    answer[i] = b[i] +j;
                }else {
                    continue;
                }
            }
        }else if(a[i] - b[i] == 0){
            x = a[i];
            answer[i] = x;
        }
    }
    for(int i = 1; i <= t; i++){
        cout << answer[i] << endl;
    }
    return 0;
}
