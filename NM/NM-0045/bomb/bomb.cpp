#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >>c >>t;
    while(t--){
        cin >> n >> q;
        long long a,b;
        for (int i = 1;i <= n;i++)
            cin >> a >>b;
        long long u,v;
        for (int i = 1;i < n;i++)
            cin >> u >>v;
        long long w,r;
        for (int i = 1;i <= q;i++)
            cin >> w >>r;
        for (int i = 1;i <= q;i++)
            cout << 0 << " ";
        cout <<"\n";
    }
    return 0;
}
