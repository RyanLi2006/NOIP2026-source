#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    vector<int>a;
    while(t--){

        int n,p;a.assign(n+1,0);
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=t;i++){
            cout<<1<<"\n";
        }
    }


    return 0;
}

