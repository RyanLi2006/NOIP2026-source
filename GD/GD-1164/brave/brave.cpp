#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define endl '\n'
ll c;
void A(){
	ll n,q;
	cin>>n>>q;
	vector<ll>a(n+1),b(n+1),c(n+1),p(n+1);
	for(ll i = 1; i <= n; i ++){
		cin>>a[i];
		b[i]=b[i-1]+a[i];
		c[i]=a[i]-b[i-1];
	}
	for(ll i = 1; i <= n; i ++){
		cin>>p[i];
	}
	while(q--){
		ll x,y,z;
		cin>>x>>y>>z;
		bool to=1;
		ll t=0;
		ll r = upper_bound(p.begin()+1,p.end(),y)-p.begin();
		ll l = r-1;
		while((to&&r<=n)||(!to&&l>=1)){
			if(to){
				t+=p[r]-y;
				if(t>z)break;
				if(x>=a[r]){
					x+=a[r];
					y=p[r++];
				}
				else if(x>=a[l]){
					t+=p[r]-p[l];
					if(t>z)break;
					x+=a[l];
					y=p[l--];
					to=0;
				}
				else break;
			}
			else{
				t+=y-p[l];
				if(t>z)break;
				if(x>=a[l]){
					x+=a[l];
					y=p[l--];
				}
				else if(x>=a[r]){
					t+=p[r]-p[l];
					if(t>z)break;
					x+=a[r];
					y=p[r++];
					to=1;
				}
				else break;
			}
		}
		cout<<x<<' ';
	}
	cout<<endl;
}
void B(){
	ll n,q;
	cin>>n>>q;
	vector<ll>a(n+1),b(n+1),c(n+1),p(n+1);
	for(ll i = 1; i <= n; i ++){
		cin>>a[i];
		b[i]=b[i-1]+a[i];
		c[i]=a[i]-b[i-1];
	}
	for(ll i = 1; i <= n; i ++){
		cin>>p[i];
	}
	while(q--){
		ll x,y,z;
		cin>>x>>y>>z;
		bool to=1;
		ll t=0;
		ll r = upper_bound(p.begin()+1,p.end(),y)-p.begin();
		ll l = r-1;
		ll cnt=0;
		while(cnt<=40&&((to&&r<=n)||(!to&&l>=1))){
			if(to){
				t+=p[r]-y;
				if(t>z)break;
				if(x>=a[r]){
					x+=a[r];
					y=p[r++];
				}
				else if(x>=a[l]){
					t+=p[r]-p[l];
					if(t>z)break;
					x+=a[l];
					y=p[l--];
					to=0;
				}
				else break;
			}
			else{
				t+=y-p[l];
				if(t>z)break;
				if(x>=a[l]){
					x+=a[l];
					y=p[l--];
				}
				else if(x>=a[r]){
					t+=p[r]-p[l];
					if(t>z)break;
					x+=a[r];
					y=p[r++];
					to=1;
				}
				else break;
			}
			cnt++;
		}
		ll k;
		if(cnt>=35){
			if(to){
				y+=z-t;
				k = upper_bound(p.begin()+1,p.end(),y)-p.begin()-1;
				x+=max(b[k]-b[r-1],0LL);
			}
			else{
				y-=z-t;
				k = lower_bound(p.begin()+1,p.end(),y)-p.begin();
				x+=max(b[l]-b[k-1],0LL);
			}
		}
//		if(x==566){
//			cout<<to<<' '<<k<<' '<<r;
//		}
		cout<<x<<' ';
	}
	cout<<endl;
}
void C(){
	ll n,q;
	cin>>n>>q;
	vector<ll>a(n+1),b(n+1),c(n+1),p(n+1);
	vector<ll>d,e;
	for(ll i = 1; i <= n; i ++){
		cin>>a[i];
		b[i]=b[i-1]+a[i];
		c[i]=a[i]-b[i-1];
		if(d.empty()||d.back()<c[i]){
			d.push_back(c[i]);
			e.push_back(i);
		}
	}
	for(ll i = 1; i <= n; i ++){
		cin>>p[i];
	}
	e.push_back(n+1);
	while(q--){
		ll x,y,z;
		cin>>x>>y>>z;
		ll k = upper_bound(d.begin(),d.end(),x)-d.begin();
		ll l = upper_bound(p.begin()+1,p.end(),y+z)-p.begin()-1;
		l = min(l,e[k]-1);
		cout<<b[l]+x<<' ';
	}
	cout<<endl;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll t;
	cin>>c>>t;
	if((c>=10&&c<=12)){
		while(t--){
			B();
		}
	}
	else if((c>=15&&c<=17)){
		while(t--){
			C();
		}
	}
	else{
		while(t--){
			A();
		}
	}
	return 0;
} 
