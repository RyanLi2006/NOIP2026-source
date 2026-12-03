#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define pll pair<ll,ll>
#define fir first
#define sec second
#define e_b emplace_back
#define gc getchar
#define zzz ios::sync_with_stdio(0),cin.tie(0)
using namespace std;
const int N=5e5+5;
const ll inf=1e18;
int n,q;
ll a[N],x[N];
void solveA(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++){
		cin>>x[i];
		//if(i>1)pr[i]=pr[i-1]+x[i]-x[i-1];
	}
	for(int o=1;o<=q;o++){
		ll b,y,r;cin>>b>>y>>r;
		int p=lower_bound(x+1,x+n+1,y)-x;
//		int st=p;
		//cout<<p<<'\n';
		if(p>n){cout<<b;if(o!=q)cout<<' ';continue;}
		int d=1;
		int L=p,R=p-1;
		while(1){
			if(p<1||p>n)break;
			r-=abs(x[p]-y),y=x[p];
			if(r<0)break;
			if(b>=a[p]){
				b+=a[p];
				L=min(L,p),R=max(R,p);
				p+=d;
				if(p<1||p>n)break;
			}
			else{
				d=-d;
				if(d==1)p=R+1;
				else p=L-1;
			}
		}
		cout<<b;
		if(o!=q)cout<<' ';
	}
	cout<<'\n';
}
ll st[20][N],pr[N];
void init(){
	for(int k=0;(1<<k)<=n;k++)
		for(int i=1;i+(1<<k)-1<=n;i++){
			if(!k)st[k][i]=a[i]-pr[i-1];
			else st[k][i]=max(st[k-1][i],st[k-1][i+(1<<(k-1))]); 
		}
}
ll qry(int l,int r){
	if(l>r)return -inf;
	int k=__lg(r-l+1);
	return max(st[k][l],st[k][r-(1<<k)+1]);
}
int calc(int l,int r,ll x){
	if(l==r)return l;
	int mid=l+r>>1;
	if(qry(l,mid)>x)return calc(l,mid,x);
	else if(qry(mid+1,r)>x)return calc(mid+1,r,x);
	else return n+1;
}
void solveC(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){cin>>a[i];pr[i]=pr[i-1]+a[i];}
	for(int i=1;i<=n;i++)cin>>x[i];
	init();
//	int it=lower_bound(pr+1,pr+n+1,17123199-2048)-pr;
//	cout<<it<<'\n';
//	cout<<a[it+1]<<'\n';
	while(q--){
		ll b,y,r;cin>>b>>y>>r;
		if(b<a[1]){cout<<b<<' ';continue;}
		int p=calc(1,n,b)-1;
		int p2=upper_bound(x+1,x+n+1,y+r)-x-1;
		p=min(p,p2);//cout<<p<<'\n';
		cout<<b+pr[p]<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	zzz;
	int c,T;cin>>c>>T;
	if(c>=15&&c<=17)while(T--)solveC();
	else while(T--)solveA();
	
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 3
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
*/
/*
6 6
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
17 -787094069 113
28 -787094111 468
16 -787094038 114
23 -787094121 380
10 -787094036 918
8 -787094054 659
*/

