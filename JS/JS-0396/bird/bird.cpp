#include<bits/stdc++.h>
using namespace std;
const int N=5005;
int c,t,n,s,a[N];
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>s;
        for(int i=1;i<=n;i++)cin>>a[i];
        cout<<s<<'\n';
    }
    return 0;
}
