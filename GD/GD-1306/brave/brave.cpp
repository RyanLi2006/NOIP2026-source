#include<bits/stdc++.h>
#define int long long
using namespace std;
using ll=long long;
const int N=5e5+5,MAXN=6e5+5;
int c,T;
ll n,q,a[N],x[N],f[N];
map<pair<ll,bool>,int>mp;
ll calcnxt(ll pos,bool dir){//pos位置下一个是哪里 
	if(dir){
		if(pos>=x[n])return -1;
		ll l=1,r=n;
		while(l<r){
			ll mid=l+r>>1;
			if(pos<x[mid])r=mid;
			else l=mid+1;
		}
		return l;
	}
	else{
		if(pos<=x[1])return -1;
		ll l=1,r=n;
		while(l<r){
			ll mid=(l+r+1)>>1;
			if(x[mid]<pos)l=mid;
			else r=mid-1;
		}
		return l;
	}
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		f[i]=f[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	for(int i=1;i<=q;i++){
		ll sc,pos,t;
		bool dir=1;
		cin>>sc>>pos>>t;
		while(t){
			ll nxt=calcnxt(pos,dir);//cout<<nxt<<' ';
			if(nxt==-1)break;
			t-=abs(x[nxt]-pos);
			if(t<0)break;
			if(sc>=a[nxt]){
				sc+=a[nxt];
			}
			else{
				if(dir)dir=0;
				else dir=1;
			}
			if(mp[{pos,dir}]>=10)break;
			mp[{pos,dir}]++;
			pos=x[nxt];
		}
		cout<<sc<<' ';
	}
	cout<<'\n';
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	cin>>c>>T;
	while(T--)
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

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
11 8 100
*/
