#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5010;
const ll mod=1e9+7;
ll c,t,n,p,a[N],ans,mx;
unordered_map<ll,int> mp;
void dfs(ll lnum,ll lsum){
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			for(int k=i;k<=n;k++){
				ll num=lnum,sum=lsum;
				int f=0;
				for(int l=j;l<=k;l++){
					if(a[l]!=i){
						f=-1;
						break;
					}
				}
				if(f==0) continue;
				ll pa[10]={};
				for(int l=j;l<=k;l++){
					num=num+pow(mx,l)*(-a[l]+i);
					sum=sum-a[l]+i;
					sum%=mod;
					pa[l]=a[l];
					a[l]=i;
				}
				
				if(mp.find(num)==mp.end()){
					mp[num]=1;
					ans+=pow(p,sum);
					ans%=mod;
					dfs(num,sum);
				}
				for(int l=j;l<=k;l++){
					a[l]=pa[l];
				}
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ll num=0,sum=0;
		mx=0;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
			mx=max(mx,max(a[i],i));
			
			sum+=a[i];
		} 
		for(int i=1;i<=n;i++){
			num+=pow(mx,i)*a[i];
		}
		ans=pow(p,sum);
		ans%=mod;
		mp.clear();mp[num]=1;
		
		dfs(num,sum);
		cout<<ans<<'\n';
	}
	return 0;
}
