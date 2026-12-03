#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=105;
ll x,y;
inline ll read(){
	ll f=1,s=0;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		s=(s<<1)+(s<<3)+(ch-'0');
		ch=getchar();
	}
	return s*f;
}

ll gbs(ll m,ll n){
	ll minn=min(m,n);
	ll maxx=max(m,n);
	if(maxx%minn==0){
		return maxx;
	}
	ll a=1;
	for(ll i=1;i<=minn;i++){
		if(minn%i==0&&maxx%i==0){
			minn/=i,maxx/=i;
			a*=i;
		}
	}
	return maxx*minn*a;
}
ll gbsmin(ll x,ll y){
	ll minn=min(x,y);
	ll maxx=max(x,y);
	ll anss=gbs(minn,maxx);
	for(ll i=1;i<=maxx;i++){
		anss=min(gbs(minn+i,maxx+i),anss);
	}
	return anss;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c=read(),t=read();
	while(t--){
		x=read(),y=read();
		if(abs(x-y)==1){
			cout<<x*y<<'\n';
			continue;
		}
		cout<<gbsmin(x,y)<<'\n';
	}
	return 0;
}
