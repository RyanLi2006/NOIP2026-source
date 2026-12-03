#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
const int mod=1e9+7;
int n,c,t,p;
int a[N];
int b[N],pp[N];
int ksm(int x,int y){
	int res=1;
	while(y){
		if(y&1){
			res=res*x%mod;
		}
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
int ans=0;
void dfs(int x){
	if(x==n+1){
		int sum=0;
		for(int i=1;i<=n;i++){
			if(b[b[i]]!=b[i]){
				return;
			}
			sum+=b[i];
		}
		ans+=ksm(p,sum);
		ans%=mod;
		return; 
	}
	if(a[x]==0){
		b[x]=0;
		dfs(x+1);
	}
	for(int i=1;i<=n;i++){
		
		b[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n==1){
			if(a[1]==0){
				cout<<(p+1)%mod<<'\n';
			}else{
				cout<<p<<'\n';
			}
			continue;
		}
		if(n==2){
			if(a[1]==0&&a[2]==0){
				cout<<(1+p+(p*p*2)%mod+(p*p%mod*p)%mod+(p*p%mod*p%mod*p%mod))%mod<<'\n';
			}else if(a[1]==0){
				cout<<((p*p*2)%mod+(p*p%mod*p)%mod+(p*p%mod*p%mod*p%mod))%mod<<'\n';
			}else if(a[2]==0){
				cout<<(p+(p*p)%mod+(p*p%mod*p)%mod+(p*p%mod*p%mod*p%mod))%mod<<'\n';
			}else{
				cout<<((p*p)%mod+(p*p%mod*p)%mod+(p*p%mod*p%mod*p%mod))%mod<<'\n';
			}
			continue;
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}

