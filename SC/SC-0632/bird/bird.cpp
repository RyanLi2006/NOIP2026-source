#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
const int N=5005,base=131,mod=1e9+7;
int c,t,n,p,a[N],b[N],ans;
map<int,bool> mp;

int ksm(int aa,int k){
	int res=1;
	while(k){
		if(k&1) res=res*aa%mod;
		aa=aa*aa%mod;
		k>>=1;
	}
	return res;
}

void dfs(int st){
	int hsnw=0,sum=0;
	for(int i=1;i<=n;i++)
		hsnw=hsnw*base+b[i],sum+=b[i];
	if(!mp[hsnw]){
		mp[hsnw]=1;
		ans=(ans+ksm(p,sum))%mod;
	}
	if(st==0) return;
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int k=l;k<=r;k++){
				int w[5005]={};
				for(int i=l;i<=r;i++)
					w[i]=b[i];
				for(int i=l;i<=r;i++)
					b[i]=k;
				dfs(st-1);
				for(int i=l;i<=r;i++)
					b[i]=w[i];
			}
		}
	}
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		mp.clear();
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i]=a[i];
		}
		if(n==1){
			cout<<(ksm(p,a[1])+p)%mod<<'\n';
			continue;
		}
		dfs(n);
		cout<<ans<<'\n';
	}
	return 0;
}