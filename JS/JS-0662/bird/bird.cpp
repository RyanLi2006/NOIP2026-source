#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
ll ksm(ll a,ll b){
    ll sum=1;
    while(b){
        if(b&1)(sum*=a)%=mod;
        (a*=a)%=mod,b/=2;
    }
    return sum;
}
ll c,t,n,p,a[5005];
ll b[5005],ans=0,lst[5005];
void dfs(ll pos,ll mx,ll lst0,ll sum){
    if(pos==n+1){
        (ans+=ksm(p,sum))%=mod;
        return;
    }
    for(ll i=((a[pos]==0&&lst[pos]==0&&mx<pos)?0:1);i<=n;i++)
        if(i==0)b[pos]=i,dfs(pos+1,pos,pos,sum);
        else if(i<lst0)continue;
        else if(lst[pos]<i&&i<pos)continue;
        else if(b[i]>i&&b[i]<pos)continue;
        else if(i<pos&&b[i]==0)continue;
        else{
            b[pos]=i;
            ll q=lst[i];
            lst[i]=pos,dfs(pos+1,max(mx,i),lst0,sum+i),lst[i]=q;
        }
}
void work(){
    ans=0;
    cin>>n>>p;
    for(ll i=1;i<=n;i++)
        cin>>a[i];
    dfs(1,0,0,0);
    cout<<ans<<"\n";
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--)work();
    return 0;
}
