#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5,mod=2e6+7;
ll n,q,a[N],x[N],len,t[mod];
bool vis[N],used[mod];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	x[0]=-1e18;
	while(q--){
		ll b,y,r,f=1,id=-1;cin>>b>>y>>r;
		for(int i=0;i<n;i++){
			if(x[i]<y&&y<=x[i+1])id=i;
			vis[i]=0;
		}
		vis[n]=0;r-=x[id+1]-y,id++;
		if(y>x[n]||r<0){cout<<b<<" ";continue;}
		if(a[id]<=b)b+=a[id],vis[id]=1;
		else f=0;
		len=0;
		while(1){
			if(id<1||id>n){cout<<b<<" ";break;}
			if(used[(ll)(id*1e9*f+b)%mod]){cout<<b<<" ";break;}
			used[(ll)(id*1e9*f+b)%mod]=1;
			t[++len]=(ll)(id*1e9*f+b)%mod;
			if(f){
				while(vis[id+1])r-=x[id+1]-x[id],id++;
				r-=x[id+1]-x[id],id++;
				if(r<0){cout<<b<<" ";break;}
				if(a[id]<=b)b+=a[id],vis[id]=1;
				else f=0;
			}
			else{
				while(vis[id-1])r-=x[id]-x[id-1],id++;
				r-=x[id]-x[id-1],id--;
				if(r<0){cout<<b<<" ";break;}
				if(a[id]<=b)b+=a[id],vis[id]=1;
				else f=1;
			}
		}
		for(int i=1;i<=len;i++)used[i]=0;
	}
	cout<<"\n";
	return;
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c,T;cin>>c>>T;
	while(T--)solve();
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/