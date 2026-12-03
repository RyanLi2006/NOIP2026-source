#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e5+5;
ll c,t,n,q,l_MIN,r_MAX;//后两个变量分别代表左拓最小值和右拓最大值   
ll a[N],x[N];
bool flag[N];
void init(){
	memset(a,0,sizeof(a));
	memset(x,0,sizeof(x));
	memset(flag,false,sizeof(flag));
}
void deal(ll b,ll y,ll r){//攻击力，坐标，时间   
	ll op,dir=1;
	if(y<x[1])	op=1;
	else	op=upper_bound(x+1,x+n+1,y)-x;
	l_MIN=op-1,r_MAX=op+1;
	if(op==n+1){
		cout<<b<<" ";
	}
	else{
		ll num=n;
		while(r>=0&&num>0&&x[op]<=x[n]&&x[op]>=x[1]){
			if(flag[op]){
				if(dir==0)	op=l_MIN;
				else	op=r_MAX;
			}
			if(r-abs(x[op]-y)<0)	break;
			else{
				r-=abs(x[op]-y);
				if(b<a[op]){
					if((dir==1&&b<a[op+1])||(dir==0&&b<a[op-1]))	break;
					if(dir==1){
						r_MAX=max(r_MAX,x[op]);
						op--;
					}
					else{
						l_MIN=min(l_MIN,x[op]);
						op++;
					}
					dir=1-dir;
				}
				else{
					flag[op]=true;
					b+=a[op];
					y=x[op];
					if(dir==1)	op++;
					else	op--;
					if(x[op]>x[n]||x[op]<x[1])	break;
					num--;
				}
			}
		}
		cout<<b<<" ";
	}
}
void solve(){
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++)	cin>>a[i];
		for(ll i=1;i<=n;i++)	cin>>x[i];
		while(q--){
			ll b,y,r;	cin>>b>>y>>r;
			deal(b,y,r);
			memset(flag,false,sizeof(flag));
		}
		cout<<'\n';
		init();
	}
} 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios_base::sync_with_stdio(false);	cin.tie(nullptr);	cout.tie(nullptr);
	solve();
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
