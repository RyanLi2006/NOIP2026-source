#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int ri=5e3+5,mo=1e9+7;
int C,T,n,p,a[ri];

ll read(){
	ll x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(!(c<'0'||c>'9')){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}

ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%mo;
		a=a*a%mo;
		b>>=1;
	}
	return res;
}

void solve(){
	ll res=0;
	scanf("%d%d",&n,&p);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	for(int i=0;i<(1<<i);i++){
		res=(res+qpow(p,i))%mo;
	}
	cout<<res<<endl;
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
	C=read(),T=read(); 
	while(T--) solve();
	return 0;
} 
