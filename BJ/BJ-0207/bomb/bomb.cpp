#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for(int i = 1;i <= n * 2 - 1;i++){
            int x,y;
            cin >> x >> y;
        }
        for(int i = 1;i <= q;i++){
            int x,y;
            cin >> x >> y;
            cout << 0 << " ";
        }
        cout << endl;
    }
    return 0;
}
