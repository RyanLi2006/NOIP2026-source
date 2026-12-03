#include<bits/stdc++.h>
namespace zcy{
	using namespace std;
	typedef long long ll;
	typedef pair<ll,ll> pll;
	typedef pair<int,int> pii;
	const int MAXN=5e5+5;

	int n,cnt;
	ll a[MAXN],x[MAXN],pr[MAXN],pm[MAXN];
	ll ne[MAXN];
	int gt[MAXN];
	
	ll query1(ll b,ll y,ll r){
		//1. Find out the pos of brave
		int p=0;
		for(int i=1;i<=n;i++){
			if(y>x[i])p++;
		}
		
		bool ft=0,ri=1;
		int lnxt=p,rnxt=p+1;
		while(r>0){
			ll dis;
			if(ri){
				if(rnxt>n)break;
				dis=x[rnxt]-y;
				if(r<dis)break;
//				cout<<"Goto "<<x[rnxt]<<" and becom "<<r-dis<<"\n"; 
				r-=dis;y=x[rnxt];
				if(b>=a[rnxt]){
					ft=0;
					b+=a[rnxt];rnxt++;
				}else{
					if(ft)break;
					ri=!ri,ft=1;
				} 
			}else{
				if(lnxt<1)break;
				dis=y-x[lnxt];
				if(r<dis)break;
//				cout<<"Goto "<<x[lnxt]<<" and becom "<<r-dis<<"\n";
				r-=dis;y=x[lnxt];
				if(b>=a[lnxt]){
					ft=0;
					b+=a[lnxt];lnxt--;
				}else{
					if(ft)break;
					ri=!ri,ft=1;
				}
			}
		}
		return b;
	}

	void sol1(){
		int q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		 
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
			cout<<query1(b,y,r)<<(q?" ":""); 
		}
		cout<<"\n";
	}
	
	ll query2(ll b,ll y,ll r){
		//1. Find out the pos of brave
		int p=upper_bound(x+1,x+1+n,y)-x-1;
		
		bool ft=0,ri=1;
		int lnxt=p,rnxt=p+1;
		while(r>0){
			
			if(b>=30){
				//All Kill!
				ll ed;
				if(ri){
					ed=y+r;
					int e=upper_bound(x+1,x+1+n,ed)-x-1;
					b+=pr[e]-pr[rnxt-1];
				}else{
					ed=y-r;
					int e=lower_bound(x+1,x+1+n,ed)-x;
					b+=pr[lnxt]-pr[e-1];
				}
				break;
			}
			
			ll dis;
			if(ri){
				if(rnxt>n)break;
				dis=x[rnxt]-y;
				if(r<dis)break;
//				cout<<"Goto "<<x[rnxt]<<" and becom "<<r-dis<<"\n"; 
				r-=dis;y=x[rnxt];
				if(b>=a[rnxt]){
					ft=0;
					b+=a[rnxt];rnxt++;
				}else{
					if(ft)break;
					ri=!ri,ft=1;
				} 
			}else{
				if(lnxt<1)break;
				dis=y-x[lnxt];
				if(r<dis)break;
//				cout<<"Goto "<<x[lnxt]<<" and becom "<<r-dis<<"\n";
				r-=dis;y=x[lnxt];
				if(b>=a[lnxt]){
					ft=0;
					b+=a[lnxt];lnxt--;
				}else{
					if(ft)break;
					ri=!ri,ft=1;
				}
			}
		}
		return b;
	}

	void sol2(){
		int q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],pr[i]=pr[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		 
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
			cout<<query2(b,y,r)<<(q?" ":""); 
		}
		cout<<"\n";
	}
	
	void init3(){
		for(int i=1;i<=n;i++)pr[i]=pr[i-1]+a[i],pm[i]=max(pm[i-1],a[i]);
		cnt=0;
		for(int i=1;i<=n;i++){
			if(a[i]-pr[i-1]>ne[cnt]){
				cnt++;
				ne[cnt]=a[i]-pr[i-1];
				gt[cnt]=i;
			}
		}
		gt[cnt+1]=n+1;
	}
	
	ll query3(ll b,ll y,ll r){
		int ed=upper_bound(ne+1,ne+1+cnt,b)-ne;
		int far=upper_bound(x+1,x+1+n,y+r)-x;
		int des=min(gt[ed]-1,far-1);
		return b+pr[des];
	}
	
	void sol3(){
		int q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		
		init3();
		
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
			cout<<query3(b,y,r)<<(q?" ":""); 
		}
		cout<<"\n";
	}

	void sol4(){
		int q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
		}
	}

	int main(){
		#ifndef DEBUG
		freopen("brave.in","r",stdin);
		freopen("brave.out","w",stdout);
		ios::sync_with_stdio(0);
		cin.tie(0);
		#endif
		
		int C,T;
		cin>>C>>T;
		if(C<=9)while(T--)sol1();
		else if(C<=12)while(T--)sol2();
		else if(15<=C&&C<=17)while(T--)sol3();
		else{
			while(T--)sol4();
		}
//		else if(C==18||C==19)while(T--)sol4();

		return 0;
	}
}
int main(){
	zcy::main();
	return 0;
}

