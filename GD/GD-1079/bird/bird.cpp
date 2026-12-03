#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5007,mod=1e9+7;
ll pw[N];
int Sub,T;
int n,p,a[N],b[N];
void cadd(ll &x,ll y){
	x+=y,x-=(x>=mod?mod:0);
}
ll qpow(ll a,ll b){
	ll ans=1,bas=a;
	while(b){
		if(b&1) ans=ans*bas%mod;
		bas=bas*bas%mod;
		b>>=1; 
	}return ans;
}
const ll mi1=131,mi2=171,mod1=1e9+7,mod2=998244353;
#define pii pair<ll,ll>
map<pii,bool> mp;
ll res=0;
void dfs(int i,int lst,ll H1,ll H2,int sum){
	if(i==n+1){
		for(int c=lst+1;c<=n;c++){
			sum+=a[c],H1=(H1*mi1%mod1+a[c])%mod1,
			H2=(H2*mi2%mod2+a[c])%mod2;
			b[c]=a[c];
		}
		if(!mp[{H1,H2}]) {
			mp[{H1,H2}]=1,res+=qpow(p,sum);
		}
		return ;
	}
	if(lst>=i){
		dfs(i+1,lst,H1,H2,sum);
	}else{
		dfs(i+1,lst,H1,H2,sum);
		for(int l=lst+1;l<=n;l++)
			for(int r=l;r<=n;r++){
				ll s=0,P1=H1,P2=H2;
				for(int k=lst;k<l;k++) 
					s+=a[k],P1=(P1*mi1%mod1+a[k])%mod1,
					P2=(P2*mi2%mod2+a[k])%mod2,b[k]=a[k];
				for(int k=l;k<=r;k++)
					s+=i,P1=(P1*mi1%mod1+i)%mod1,
					P2=(P2*mi2%mod2+i)%mod2,b[k]=i;
				dfs(i+1,r,P1,P2,sum+s);
			}
	}
}
void Main(){
	cin>>n>>p;
	res=0;
	mp.clear();
	for(int i=1;i<=n;i++) cin>>a[i];
	dfs(1,0,0,0,0);
	cout<<res<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>Sub>>T;
	while(T--) Main();
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/

