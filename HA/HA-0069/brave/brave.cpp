#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define N 500010
int c,t,n,q,cnt;
ll a[N],x[N];
void solve(){
	cin>>n>>q;
	cnt+=q;
	for(int i=0;i<=n+1;i++) a[i]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	/*if(cnt==432){
		for(int i=1;i<=n;i++) cerr<<a[i]<<' ';
		cerr<<'\n';
		for(int i=1;i<=n;i++) cerr<<x[i]<<' ';
		cerr<<'\n';
	}*/
	while(q--){
		ll b,y,v;
		cin>>b>>y>>v;
		/*if(cnt==432){
			cerr<<b<<' '<<y<<' '<<v<<'\n';
		}*/
		int pos=lower_bound(x+1,x+1+n,y)-x;
		int l=pos-1,r=pos,dir=1,now=pos;
		v-=x[pos]-y;
		while(1){
			//cout<<l<<' '<<r<<' '<<v<<' '<<now<<'\n';
			if(dir==1){
				while(b>=a[r]&&r<=n){
					v-=llabs(x[r]-x[now]);
					if(v<0){
						break;
					}
					b+=a[r];
					now=r;
					++r;
				}
				if(r>n||v<=0){
					cout<<b<<' ';
					break;
				}
				v-=2*llabs(x[r]-x[now]);
				dir^=1;
			}
			else{
				while(b>=a[l]&&l>=1){
					v-=llabs(x[l]-x[now]);
					if(v<0){
						break;						
					}
					b+=a[l];
					now=l;
					--l;
				}
				if(l<1||v<=0){
					cout<<b<<' ';
					break;
				}
				v-=2*llabs(x[l]-x[now]);
				dir^=1;
			}
			if(a[l]>b&&a[r]>b){
				cout<<b<<' ';
				break;
			}
		}
	}
	cout<<'\n';
}
ll sum[N],nd[N];
void solve_2(){
	ll ans=0;
	cin>>n>>q;
	cnt+=q;
	for(int i=0;i<=n+1;i++) a[i]=0,sum[i]=nd[i]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
		nd[i]=nd[i-1]+max(0ll,a[i]-sum[i-1]-nd[i-1]);
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	while(q--){
		ll b,y,v;
		cin>>b>>y>>v;
		int pos=min(upper_bound(nd+1,nd+1+n,b)-nd,upper_bound(x+1,x+1+n,v+y)-x);
		cout<<b+sum[pos-1]<<'\n';
	}	
}
ll pre[N],last[N];
void solve_3(){
	cin>>n>>q;
	cnt+=q;
	for(int i=0;i<=n+1;i++) a[i]=0,pre[i]=last[i]=sum[i]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
		pre[i]=max(pre[i-1],a[i]);
	}
	for(int i=n;i>=0;i--) last[i]=max(last[i+1],a[i]);
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	while(q--){
		ll b,y,v;
		cin>>b>>y>>v;
		int pos=lower_bound(x+1,x+1+n,y)-x;
		int l=pos-1,r=pos,dir=1,now=pos;
		v-=x[pos]-y;
		while(1){
			bool f=0;
			if(dir==1){
				while(b>=a[r]&&r<=n){
					v-=llabs(x[r]-x[now]);
					if(v<0){break;}
					b+=a[r];
					now=r;
					if(b>=last[now]){
						f=1;
						break;
					}
					++r;
				}
				if(f){
					int tp=upper_bound(x+1,x+1+n,v+x[now])-x;
					b+=sum[tp-1]-sum[now];
					cout<<b<<' ';
					break;
				}
				if(r>n||v<=0){
					cout<<b<<' ';
					break;
				}
				v-=2*llabs(x[r]-x[now]);
				dir^=1;
			}
			else{
				while(b>=a[l]&&l>=1){
					v-=llabs(x[l]-x[now]);
					if(v<0){break;}
					b+=a[l];
					now=l;
					if(b>=pre[now]){
						f=1;
						break;
					}
					--l;
				}
				if(f){
					int tp=lower_bound(x+1,x+1+n,x[now]-v)-x;
					b+=sum[now-1]-sum[tp-1];
					cout<<b<<' ';
					break;					
				}
				if(l<1||v<=0){
					cout<<b<<' ';
					break;
				}
				v-=2*llabs(x[l]-x[now]);
				dir^=1;
			}
			if(a[l]>b&&a[r]>b){
				cout<<b<<' ';
				break;
			}
		}
	}
	cout<<'\n';	
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>t;
	while(t--){
		if(c>=15&&c<=17) solve_3();
		else	solve_2(); 
	}
	return 0;
}
