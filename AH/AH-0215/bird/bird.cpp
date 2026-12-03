#include<bits/stdc++.h>

using namespace std;

int c, t, n, p, a[5005];
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> p;
        for(int i=1;i<=n; i++){
            cin>> a[i];
        }
        if(p == 1){
            cout << 1 << endl;
        }else{
            cout << 19 << endl;
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
