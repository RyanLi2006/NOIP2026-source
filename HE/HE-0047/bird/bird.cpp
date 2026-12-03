#include<bits/stdc++.h>
using namespace std;
constexpr int N=5e3+10,mod=1e9+7;
int c,T,n,p;
int a[N],cur[N],ans;
long long f[N][N];
inline int ksm(int x,int y){
	int an=1;
	while(y){
		if(y&1){
			an=1ll*an*x%mod;
		}
		x=1ll*x*x%mod;
		y>>=1;
	}
	return an;
}
void dfs(int pos,int x){
	//cout<<pos<<' '<<x<<'\n';
	if(pos>n){
		int tot=0;
		for(int i=1;i<=n;i++){
			tot+=cur[i];
		}
		ans=(ans+ksm(p,tot))%mod;
		return;
	}
	for(int i=1;i<=n;i++){
		if(i<pos){
			if(cur[i]>pos){
				continue;
			}
			else{
				cur[pos]=i;
				dfs(pos+1,x+i);
			}
		}
		else{
			cur[pos]=i;
			dfs(pos+1,x+i);
		}
	}
	if(a[pos]==0){
		cur[pos]=0;
		dfs(pos+1,x);
	}
}
map<int,int> mp;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		ans=0;
		cin>>n>>p;
		int maxn=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			maxn=max(maxn,a[i]);
		}
		if(n<=3){
			if(n==1){
				if(a[1]==0){
					cout<<1+p<<'\n';
				}
				else{
					cout<<p<<'\n';
				}
			}
			else if(n==2){
				if(a[1]==0&&a[2]==0){
					cout<<1+ksm(p,2)+ksm(p,3)+ksm(p,4)<<'\n'; 
				}
				else if(a[1]==0&&a[2]==1){
					cout<<ksm(p,1)+ksm(p,2)*2+ksm(p,3)+ksm(p,4)<<'\n'; 
				}
			}
		}
		else{
			dfs(1,0);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
