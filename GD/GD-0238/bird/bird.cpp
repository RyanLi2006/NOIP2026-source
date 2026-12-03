#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5010,mod=1e9+7;
ll c,t,n,p,ans;
ll a[N],b[N],f[N][N];
bitset<5000010>vis;
queue<ll>q;
void add(ll &x,ll y){
	x=(x+y%mod)%mod;
}
ll qpow(ll a,ll b){
	ll res=1;
	for(;b;a=a*a%mod,b>>=1)if(b&1)res=res*a%mod;
	return res;
}
ll calc(){
	ll base=1,res=0;
	for(ll i=0;i<n;i++){
		res+=base*b[i];
		base*=(n+1);
	}
	return res;
}
void anti(ll res){
	for(ll i=0;i<n;i++){
		b[i]=res%(n+1);
		res/=(n+1);
	}
}
void sub1(){
	vis.reset(),ans=0;
	for(ll i=1;i<=n;i++)b[i-1]=a[i];
//	cout<<"here "<<calc()<<"\n";
//	anti(calc());
//	for(ll i=0;i<n;i++)cout<<b[i]<<" ";
//	cout<<"\n";
	q.emplace(calc());
	while(q.size()){
		ll u=q.front();q.pop();
		if(vis[u])continue;
//		cout<<"at "<<u<<"\n";
//		anti(u);
//		for(ll i=0;i<n;i++)cout<<b[i]<<" ";
//		cout<<"\n";
		vis[u]=1;
		for(ll x=0;x<n;x++){
			for(ll l=0;l<=x;l++){
				for(ll r=x;r<n;r++){
					anti(u);
					for(ll i=l;i<=r;i++)b[i]=x+1;
					ll V=calc();
					if(vis[V]==0)q.emplace(V);
				}
			}
		}
//		cout<<"end\n";
	}
//	cout<<"ok"<<endl;
	for(ll i=0;i<n;i++)b[i]=n;
	ll ma=calc();
	for(ll i=0;i<=ma;i++){
//		cout<<i<<endl;
		if(vis[i]==0)continue;
		anti(i);
		ll sum=0;
//		cout<<"ok:";
		for(ll j=0;j<n;j++)sum+=b[j];//,cout<<b[j]<<" ";
//		cout<<"\n";
		ans=(ans+qpow(p,sum))%mod;
	}
	cout<<ans<<"\n";
}
void sub2(){
	f[0][0]=1;
	for(ll i=1;i<=n;i++){
		for(ll j=0;j<=i;j++)f[i][j]=0;
		for(ll j=0;j<i-1;j++)add(f[i][0],f[i-1][j]);
		for(ll j=0;j<=i;j++)add(f[i][j],f[i-1][j]);
		f[i][i]=1;
	}
	for(ll i=1;i<=n;i++){
		for(ll j=0;j<=i;j++)cout<<f[i][j]<<" ";
		cout<<"\n";
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
//	cout<<pow(7,6)<<"\n";
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(ll i=1;i<=n;i++)cin>>a[i];
		if(c<=2){sub1();continue;}
		sub2();
	}
	return 0;
}/*
0 6
f[i][j]表示前i位，上一个唱的是j
f[i][0]+=f[i-1]
f[i][j]+=f[i-1][j]
f[i][i]=1
 
*/
