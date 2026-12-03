#include<bits/stdc++.h>
#include<cstdio>
#define ll long long
#define fg cout<<"-----------------------------"<<endl
#define pb push_back
#define mk make_pair
#define pii pair<ll,int>
#define mt(x) memset(x,0,sizeof(x))
#define inf (ll)1e18
using namespace std;
const int N=5e5+5,mod=1e9+7;
bool M1;
ll n,q,T,C;
ll lst[N],net[N];
ll a[N],x[N],sum[N],ti;
//struct node{
//	ll b,y,r;
//}s[N];
void work(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>x[i],x[i]+=1e9;
	a[0]=a[n+1]=inf;
	for(int i=1;i<=n;i++){
		lst[i]=i;
		while(a[lst[i]-1]<=a[i]*2+sum[i-1]-sum[lst[i]-1]) lst[i]=lst[lst[i]-1];
	}
	for(int i=n;i>=1;i--){
		net[i]=i;
		while(a[net[i]+1]<=a[i]*2+sum[net[i]]-sum[i]) net[i]=net[net[i]+1];
	}
	for(int i=1;i<=q;i++){
		ll b,y,r;
		cin>>b>>y>>r;
		y+=1e9;
//		s[i]=(node){b,y,r};
		ll z=lower_bound(x+1,x+n+1,y)-x,L=z-1,R=z;
		while(r>=0){
			int rt=1;
			while(b>=a[z]&&r&&R<=n){
				ti++;
				rt=0;
				if(r>=x[net[z]]-y){
					r-=x[net[z]]-y;
					y=x[net[z]];
					b+=sum[net[z]]-sum[R-1];
					R=net[z]+1;
					z=net[z]+1;
				}else{
					int to=y+r;
					z=upper_bound(x+1,x+n+1,to)-x-1;
					if(z>=R) b+=sum[z]-sum[R-1];
					R=z+1;
					r=0;
				}
			}
			if(R>n||!r) break;
			r=max(0ll,r-(x[R]-y));
			y=x[R];
			z=L;
			while(b>=a[z]&&r&&L>=1){
				ti++;
				rt=0;
				if(r>=y-x[lst[z]]){
					r-=y-x[lst[z]];
					y=x[lst[z]];
					b+=sum[L]-sum[lst[z]-1];
					L=lst[z]-1;
					z=lst[z]-1;
				}else{
					int to=y-r;
					z=lower_bound(x+1,x+n+1,to)-x;
					if(L>=z) b+=sum[L]-sum[z-1];
					L=z-1;
					r=0;
				}
			}
			if(L<1||!r) break;
			z=R;
			r=max(0ll,r-(y-x[L]));
			y=x[L];
			if(rt) break;
		}
//		cout<<"i="<<i<<" ti="<<ti<<endl;
		cout<<b;
		if(i!=q) cout<<" ";
	}
	cout<<'\n';
}
bool M2;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>C>>T;
	while(T--) work();
//	cerr<<"used memory="<<(&M1-&M2)/1024/1024<<"MB"<<endl;
	return 0;
}
/*
1 1
6 6
2 2 8 8 2 1
-6 -4 -2 0 2 4
3 -5 2
3 -5 3
3 -5 4
2 -5 1000
3 -5 1000
4 -5 1000

*/
