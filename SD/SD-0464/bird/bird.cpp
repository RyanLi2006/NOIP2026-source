#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10;
const int mod=1e9+7;
int c,t,n,p,a[N],tmp[N],vis[N],ans;
int ksm(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res%mod;
}
void dfs(int x){
	if(x==n+1){
		int now=0;
//		for(int i=1;i<=n;i++){
//			cout<<tmp[i]<<" ";
//		}
//		cout<<"\n";
		for(int i=1;i<=n;i++){
			if(tmp[i]>i&&tmp[i]!=a[i]){
				for(int j=i;j<=tmp[i];j++){
					if(tmp[j]>tmp[i]&&tmp[j]!=a[j]){
						return ;
					}
				}
				int x=tmp[i],cnt=0,f=0;
				if(x==a[i])f=1;
				while(x){
					if(tmp[x]==x){
						f=1;
						break;
					}
					cnt++;
					if(cnt>n||tmp[x]<tmp[i])break;
					x=tmp[x];
				}
				if(!f)return ;
			}else if(tmp[i]<i&&tmp[i]!=a[i]){
				for(int j=tmp[i];j<=i;j++){
					if(tmp[j]<tmp[i]&&tmp[j]!=a[j]){
						return ;
					}
				}
				int x=tmp[i],cnt=0,f=0;
				if(x==a[i])f=1;
				while(x){
//					cout<<x<<" "<<tmp[x]<<"\n";
					if(tmp[x]==x){
						f=1;
						break;
					}
					cnt++;
					if(cnt>n||tmp[x]>i)break;
					x=tmp[x];
				}
				if(!f)return ;
			}
			now+=tmp[i];
		}
//		for(int i=1;i<=n;i++)cout<<tmp[i]<<" ";
//		cout<<"now: "<<now<<"\n";
		ans=(ans+ksm(p,now)%mod)%mod;
		return ;
	}
	for(int i=0;i<=n;i++){
		if(a[x]!=0&&i==0)continue;
		tmp[x]=i;
		dfs(x+1);
	} 
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); 
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
} 
