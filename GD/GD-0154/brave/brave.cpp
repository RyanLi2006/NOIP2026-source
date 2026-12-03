#include<bits/stdc++.h>
using namespace std;
using ci=const int;using ui=unsigned int;using cui=const unsigned int;using ll=long long;
using cll=const long long;using ull=unsigned long long;using cull=const unsigned long long;
namespace MAIN{
cui oo=1u<<30;cull inf=1ull<<62;
cui N=5e5+5,M=19;
ui n,q,a[N],l,r;
int x[N],y;
ll vl[M][N],vr[M][N];
ull sl[N],sr[N],b,t;
inline ui lg(cui x){
	return 31-__builtin_clz(x);
}
inline ui findr(cui l,cui b){
	ll x=b-sl[l-1];
	ui r=l-1;
	for(ui i=lg(n-r);~i;i--)if(r+(1u<<i)<=n&&vl[i][r+1]<=x)r+=1u<<i;
	return r+1;
}
inline ui findl(cui r,cui b){
	ll x=b-sr[r+1];
	ui l=r+1;
	for(ui i=lg(r);~i;i--)if(l>(1u<<i)&&vr[i][l-1]<=x)l-=1u<<i;
	return l-1;
}
//constexpr bool log=0;
inline void query(){
	cin>>b>>y>>t;
	r=upper_bound(x+1,x+2+n,y)-x,l=r-1;
//	if(log)cout<<"\n"<<l<<"-"<<r<<"\n";
	if(r==n+1||t<x[r]-y){
		cout<<b<<" ";
//		if(log)cout<<"\n";
		return;
	}
	t-=x[r]-y,y=x[r];
//	if(log)cout<<t<<"/"<<y<<"\n";
	if(!t&&a[r]<=b)b+=a[r];
	while(t){
		ui rr=findr(r,b);
//		if(log)cout<<"findr "<<rr<<"\n";
		if(rr>r){
			if(t<x[rr]-y){
				rr=upper_bound(x+r,x+rr,int(y+t))-x-1;
//				if(log)cout<<"nr "<<rr<<"\n";
				b+=sl[rr]-sl[r-1];
				break;
			}
			else t-=x[rr]-y,y=x[rr],b+=sl[rr-1]-sl[r-1];
//			if(log)cout<<t<<"/"<<y<<"\n";
		}
		if(rr==n+1||t<y-x[l]||l==0)break;
		t-=y-x[l],y=x[l];
//		if(log)cout<<t<<"/"<<y<<"\n";
		ui ll=findl(l,b);
//		if(log)cout<<"findl "<<ll<<"\n";
		if(ll<l){
			if(t<y-x[ll]){
				ll=lower_bound(x+ll,x+l,int(y-t))-x;
//				if(log)cout<<"nl "<<ll<<"\n";
				b+=sr[ll]-sr[l+1];
				break;
			}
			else t-=y-x[ll],y=x[ll],b+=sr[ll+1]-sr[l+1];
//			if(log)cout<<t<<"/"<<y<<"\n";
		}
		if(ll==0||t<x[rr]-y)break;
		t-=x[rr]-y,y=x[rr];
//		if(log)cout<<t<<"/"<<y<<"\n";
		if(!t&&a[rr]<=b)b+=a[rr];
		if(ll>=l&&rr<=r)break;
		l=ll,r=rr;
	}
	cout<<b<<" ";
//	if(log)cout<<"\n";
}
inline int main(){
	cin>>n>>q,x[n+1]=oo,sr[n+1]=0;
	for(ui i=1;i<=n;i++)cin>>a[i],sl[i]=sl[i-1]+a[i],vl[0][i]=a[i]-sl[i-1];
	for(ui i=n;i;i--)sr[i]=sr[i+1]+a[i],vr[0][i]=a[i]-sr[i+1];
	for(ui j=1,m=lg(n);j<=m;j++){
		cui step=1u<<(j-1);
		for(ui i=1,r=n-(1u<<j)+1;i<=r;i++)
			vl[j][i]=max(vl[j-1][i],vl[j-1][i+step]);
		for(ui i=1u<<j;i<=n;i++)
			vr[j][i]=max(vr[j-1][i],vr[j-1][i-step]);
	}
	for(ui i=1;i<=n;i++)cin>>x[i];
	while(q--)query();
	cout<<"\n";
	return 0;
}
inline void INIT(){
	x[0]=-oo;
}
}
int main(){
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	ios_base::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	ui t=1;cin>>t>>t;MAIN::INIT();while(t--)MAIN::main();
	return 0;
}
