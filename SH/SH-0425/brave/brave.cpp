#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll biao=5e5+10;
ll a[biao],s[biao],st1[biao][19],st2[biao][19],n,q,lo[biao],x[biao]; 
ll cas;//¶à²âÇå¿Õ

ll getmx1(ll l,ll r){
	ll len=lo[r-l+1];
	return max(st1[l][len],st1[r-(1<<len)+1][len]);
}

ll getmx2(ll l,ll r){
	ll len=lo[r-l+1];
	return max(st2[l][len],st2[r-(1<<len)+1][len]);
}

ll solve(ll l,ll r,ll b,ll t,bool op,ll loc){
	ll now=s[r]-s[l-1]+b;
//	cout<<l<<" "<<r<<" "<<t<<" "<<now<<" "<<loc<<'\n';
	
	if(op){
		if(r==n) return now;
		if(t<x[r+1]-loc) return now;
		if(a[r+1]>now && l<=r) return now;
		ll tl=r,tr=n+1;
		while(tl+1<tr){
			ll mid=tl+tr>>1;
			if(getmx1(r+1,mid)<=b-s[l-1] && x[mid]-loc<=t) tl=mid;
			else tr=mid;
		}
//		cout<<tr<<" "<<x[tr]<<'\n'; 
		if(x[tr]-loc>t) return s[tr-1]-s[l-1]+b;
		return solve(l,tr-1,b,t-(x[tr]-loc),0,x[tr]);
	}
	else{
		if(l==1) return now;
		if(t<loc-x[l-1]) return now;
		if(a[l-1]>now) return now;
		
		ll tl=0,tr=l;
		while(tl+1<tr){
			ll mid=tl+tr>>1;
//			cout<<getmx2(mid,l-1)<<" "<<s[r]<<" "<<b<<'\n';
			if(getmx2(mid,l-1)<=s[r]+b && loc-x[mid]<=t) tr=mid;
			else tl=mid;
		}
//		cout<<tl<<" "<<x[tl]<<'\n';
		if(loc-x[tl]>t) return s[r]-s[tl]+b;
		return solve(tl+1,r,b,t-(loc-x[tl]),1,x[tl]);
	}
}

void query(){
	cin>>n>>q;
	for(ll i=1;i<=n;i++) cin>>a[i];
	for(ll i=1;i<=n;i++) cin>>x[i];
	x[0]=-1e18,x[n+1]=1e18;
	for(ll i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	for(ll i=1;i<=n;i++) st1[i][0]=a[i]-s[i-1],st2[i][0]=a[i]+s[i];
	
	for(ll i=1;i<=lo[n];i++){
		for(ll j=1;j+(1<<i)-1<=n;j++){
			st1[j][i]=max(st1[j][i-1],st1[j+(1<<i-1)][i-1]);
			st2[j][i]=max(st2[j][i-1],st2[j+(1<<i-1)][i-1]);
		}
	}
	
	while(q--){
		ll b,y,t;
		cin>>b>>y>>t;
		auto it=lower_bound(x+1,x+n+1,y);
		ll st=it-x;
		cout<<solve(st,st-1,b,t,1,y)<<" ";
	}cout<<'\n';
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	lo[1]=0;
	for(ll i=1;i<=17;i++){
		for(ll j=(1<<i);j<(1<<i+1);j++) lo[j]=i;
	}
	for(ll i=(1<<18);i<=5e5;i++) lo[i]=18;
	
//	for(ll i=1;i<=20;i++) cout<<i<<" "<<lo[i]<<'\n';
	
	ll tid;
	cin>>tid>>cas;
	while(cas--) query();
	
	return 0;
} 
