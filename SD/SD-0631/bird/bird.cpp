#include<bits/stdc++.h>
#define int long long
#define MOD 1000000007
using namespace std;

inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9'){
		x=x*10+ch-48;
		ch=getchar();
	}
	return x*f;
}

int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1){
			res=res*a%MOD;
		}
		a=a*a%MOD;
		b>>=1;
	}
	return res;
}

int c,T;

void solve(){
	int n,p,ans=0;
	n=read();p=read();
	vector<int> a(n+1);
	for(int i=1;i<=n;i++){
		a[i]=read();
	}
	for(int i=0;i<=n;i++){
		ans=(ans+ksm(p,i))%MOD;
	}
	printf("%lld\n",ans);
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read();T=read();
	while(T--){
		solve();
	}
	return 0;
}
//big#Surprise@26

