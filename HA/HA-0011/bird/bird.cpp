#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int mod=1e9+7;

int read(){
	int x=0,f=1,ch=getchar();
	while(ch<48||ch>57){
		if(ch==45){
			f=-1;
		}
		ch=getchar();
	}
	while(ch>=48&&ch<=57){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}

ll qpow(ll a,ll b=mod-2){
	ll res=1;
	while(b){
		if(b&1){
			res=res*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return res;
}

int C,T=1,b[100003],a[100003],l[100003],r[100003],n,p;

ll ans;

bool check(){
	l[0]=0,r[n+1]=n+1;
	for(int i=1;i<=n;i++){
		if(a[i]==0){
			l[i]=i;
		}else{
			l[i]=l[i-1];
		}
	}
	for(int i=n;i>=1;i--){
		if(a[i]==0){
			r[i]=i;
		}else{
			r[i]=r[i+1];
		}
	}
	for(int i=1;i<=n;i++){
		if(a[i]!=0&&(a[i]<=l[i]||a[i]>=r[i])){
			return false;
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<i;j++){
			if(a[j]>j&&i<=a[j]&&a[i]<=j&&(a[j]!=b[j]||a[i]!=b[i])){
				return false;
			}
		}
		for(int j=n;j>i;j--){
			if(a[j]<j&&i>=a[j]&&a[i]>=j&&(a[j]!=b[j]||a[i]!=b[i])){
				return false;
			}
		}
	}
	return true;
}

void dfs(int x,int sum){
	if(x>n){
		if(check()){
			ans=(ans+qpow(p,sum))%mod;
		}
		return;
	}
	if(b[x]==0){
		a[x]=0;
		dfs(x+1,sum);
	}
	for(int i=1;i<=n;i++){
		a[x]=i;
		dfs(x+1,sum+i);
	}
	return;
}

void solve(){
	dfs(1,0);
	cout<<ans<<'\n';
	return;
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	C=read(),T=read();
	while(T--){
		n=read(),p=read(),ans=0;
		for(int i=1;i<=n;i++){
			b[i]=read();
		}
		solve();
	}
	return 0;
}
