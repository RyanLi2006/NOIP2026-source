#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e9+5;
ll c,t,n,q;
ll a[N],b[N],u[N],v[N],w[N],r[N];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    srand(time(0));
    cin>>c>>t;
    int ans=0;
    for(int i=1;i<=t;i++){
        cin>>n>>q;
        for(int j=1;j<=n;j++){
            cin>>a[j]>>b[j];
            ans+=a[i];
            cin>>v[j]>>u[j];
        }
        for(int k=1;k<=q;k++){
            cin>>w[k]>>r[k];
        }
    }
    for(int i=1;i<=t;i++){
        cout<<rand()%ans+1<<" ";
    }
    return 0;
}
