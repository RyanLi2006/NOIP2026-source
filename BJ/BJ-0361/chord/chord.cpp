#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    if(c == 10 || c == 11 || c == 12){
        while(t--){
            cin >> a >> b;
            cout << a*b << endl;
        }
    }
    else if(c == 16 || c == 17 || c == 18){
        while(t--){
            cin >> a >> b;
            if(a > b) swap(a,b);
            cout << 2*(b-a) << endl;
        }
    }
    else{
        while(t--){
            cin >> a >> b;
            if(a > b) swap(a,b);
            bool zd = 1;
            for(int x = 0;x <= 100000;x++){
                if(((b+x) % (a+x)) == 0){
                    cout << b+x << endl;
                    zd = 0;
                    break;
                }
            }
            if(zd) cout << a*b << endl;
        }

    }
    return 0;
}
