#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll a[5005];
ll q[5005],n;
ll mod=1e9+7;
ll p;
bool book[5005];
ll mp(ll i,ll j){
	ll bs=i;
	ll ans=1;
	while(j){
		if((j&1)==1){
			ans*=bs;
			ans%=mod;
		}
		bs*=bs;
		bs%=mod;
		j>>=1;
	}
	return ans;
}
ll ans;
void dfs(int pos){
    if(pos==n+1){
        ll cnt=0;
        bool k=0;
        for(ll i=1;i<=n;i++){
			book[i]=0;
		}
        for(ll i=1;i<=n;i++){
            cnt+=q[i];
            cnt%=(mod-1);
            if(i<=q[i]){
				for(ll j=i+1;j<=q[i];j++){
					if(book[j]==1){
						if(q[i]!=a[i])
						{
							k=1;
							break;
						}
						else
						{	
							book[i]=1;
						}
					}
					if(q[j]<=i){
						if(q[i]!=a[i])
						{
							k=1;
							break;
						}
						else
						{	
							book[i]=1;
						}
					}
				}		
			}
			else{
				for(ll j=q[i];j<i;j++){
					if(book[j]==1){
						if(q[i]!=a[i])
						{
							k=1;
							break;
						}
						else
						{	
							book[i]=1;
						}
					}
					if(q[j]>=i){
						if(q[i]!=a[i])
						{
							k=1;
							break;
						}
						else
						{	
							book[i]=1;
						}
					}
				}
			}
            if(k==1)break;
        }
        if(k==1){
			return;
		}
        ans+=mp(p,cnt);
        ans%=mod;
        return;
    }
    for(ll i=(a[pos]==0?0:1);i<=n;i++){
        q[pos]=i;
        dfs(pos+1);
    }
}
int main(){
		freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
    int cid,t;
    cin>>cid>>t;
    while(t--){
        cin>>n>>p;
        ans=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        dfs(1);
        cout<<ans<<'\n';
    }
}
