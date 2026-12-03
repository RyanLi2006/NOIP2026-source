#include<bits/stdc++.h>
using namespace std;
typedef long long ll; 
const int N=5e5+10;
bool vis[N*4];
struct gw{ll a,x;}e[N*4];
ll n,q;
inline ll read(){
	ll x=0;
	int f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
    }
    return x*f;
}
void fight(){
	    ll b,y,r;
		b=read();y=read();r=read(); 
		for(int i=1;i<=r;i++){
			int f=1;
			for(int j=1;j<=n;j+=f){
				if(e[j].x<y || vis[i]) continue;
				if(e[j].a<=b){
					b+=e[j].a;
					vis[i]=1;
				}
				else{
					f*=-1;
				}
			}
		}
		cout<<b<<" ";
}
void solve(){
	n=read();q=read();
	for(int i=1;i<=n;i++) e[i].a=read();
	for(int i=1;i<=n;i++) e[i].x=read();
	while(q--){
		memset(vis,0,sizeof(vis));
		fight();
	}
	cout<<'\n';
}
int c,t;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
