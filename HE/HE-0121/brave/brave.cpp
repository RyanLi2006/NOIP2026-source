#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=4e5+7;
int a[N],x[N],c,T,n,q,v[N],t[N],sum[N];
int solve1(){ 
	int mx=INT_MIN,mn=INT_MAX;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i],mx=max(mx,x[i]),mn=min(mn,x[i]); 
	while(q--){
		int b,st,t;
		cin>>b>>st>>t;
		set<pair<int,int>>s;
		for(int i=1;i<=n;i++)s.insert({x[i],a[i]});
		int d=1;
		while(t>0&&!s.empty()){
			if(d==1){
				if(st>=mx)break;
				auto it=s.lower_bound({st,b});
				int gx=(*it).first,ga=(*it).second;
				if(b>=ga){
					s.erase(it);
					t-=(gx-st);
					if(t<0)break;
					b+=ga;
					st=gx;
				}
				else{
					d=-1;
					t-=(gx-st);
					if(t<0)break;
					st=gx;
				}
				
			}
			else{
				if(st<=mn)break;
				auto it=s.lower_bound({st,b});--it;
				int gx=(*it).first,ga=(*it).second;
				if(b>=ga){
					s.erase(it);
					t-=(st-gx);
					if(t<0)break;
					b+=ga;
				}
				else{
					d=1;
					t-=(st-gx);
					if(t<0)break;
				}
				st=gx;
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
void solve2(){
	sum[0]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		v[i]=max(v[i-1],a[i]-sum[i-1]);
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)cin>>x[i],t[i]=x[i]-x[1];
	while(q--){
		int b,st,now;
		cin>>b>>st>>now;
		now-=(x[1]-st);
		if(now<0){
			cout<<b;continue;
		}
		int mt=upper_bound(t+1,t+n+1,now)-t;
		int mv=upper_bound(v+1,v+n+1,b)-v;
		int m=min(mt,mv);
		for(int i=1;i<=m;i++){
			b+=a[i];
			cout<<b<<" ";
		}
		cout<<"\n";
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		if(c>=15&&c<=17)solve2(); 
		else solve1();
	}
	return 0;
} 
