#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=1e9+7;
char buf[1<<21],*p1,*p2;
#define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<21,stdin),p1==p2)?EOF:*p1++)
typedef long long ll;
template<typename _TP>
void read(_TP &x){
	x=0;
	bool f=0;char ch=gc();
	while(!isdigit(ch)){
		if(ch=='-') f=1;
		ch=gc();
	}
	while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=gc();
	x=f?-x:x;
}
int x,t,n,a[N],b[N],c[N];
ll p,ans=0;
ll qpow(ll a,int b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod,b>>=1;
	}
	return res;
}
void dfs(int cus){
	if(cus==n+1){
		ll s=0;
		for(int i=1;i<=n;i++){
			//if(a[i]>b[i]) return;
			s+=b[i];
		}
		for(int i=1;i<=n;i++){
			cout<<b[i]<<" ";
		}
		cout<<"\n";
		ans=(ans+qpow(p,s))%mod;
		return;
	}
	//dfs(cus+1);
	for(int i=1;i<=n;i++) c[i]=b[i];
	for(int i=a[cus];i;i--){
		b[i]=a[cus];
		for(int j=a[cus];j<=n;j++) b[j]=a[cus];
		dfs(cus+1);
		for(int j=n;j>a[cus];j--){
			cout<<cus<<" "<<i<<"a"<<j<<endl;
			b[j]=c[j];
			dfs(cus+1);
		}
	}
}
int main(){
	read(x),read(t);
	while(t--){
		read(n),read(p);
		ans=0;
		for(int i=1;i<=n;i++) read(a[i]),b[i]=a[i];
		sort(a+1,a+n+1);
		n=unique(a+1,a+n+1)-a-1;
		dfs(1);
		cout<<ans<<"\n";
	}
}
/*0 3
1 2
0
2 2
1 2
3 1
2 1 0
0 1
2 2 1 2
*/
