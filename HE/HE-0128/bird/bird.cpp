#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e3+10,mod=1e9+7;
int c,T,n,p,a[N],b[N],ans;

bool check(){
	bool flag=1;
	for(int i=1;i<=n;i++){
		if(b[i]>i){
			for(int j=i+1;j<=b[i];j++){
				if(b[j]<j&&j!=0) flag=0;
			}
		}
	} 
	return flag;
}

int qpow(int a,int b){
	int base=a,res=1;
	while(b){
		if(b&1) res=(res*base)%mod;
		b>>=1;
		base=base*base%mod;
	}
	return res;
}

void dfs(int pos){
	if(pos==n+1){
		if(check()){
			int sum=0;
			for(int i=1;i<=n;i++) sum+=b[i];
			ans=ans+qpow(p,sum);
		}

		return;
	}
	
	for(int i=1;i<=n;i++){
		b[pos]=i;
		dfs(pos+1);
	}
	if(a[pos]==0){
		b[pos]=0;
		dfs(pos+1);
	}
	
}

signed main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1);
		cout<<ans<<endl;
		ans=0;
	}
}
