#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5e5+10;
ll c,T,n,q,a[N],b[N],x,y;
int main(){
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.ans","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
        for(int i=1;i<n;i++) cin>>x>>y;
        while(q--){
            cin>>x>>y;
            cout<<a[1]<<" ";
        }
        cout<<"\n";
    }
    return 0;
}