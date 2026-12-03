#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
struct node{
	ll l,r,v,p;
}a[N],b[N];
ll n,m,s[N],t[N],r[N];
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i].v;
	for(int i=1;i<=n;i++)cin>>a[i].p;
	for(int i=1;i<=n;i++){
		a[i].l=i-1,a[i].r=i+1;
		b[i]=a[i];
		s[i]=a[i].p;
	}
	a[1].l=b[1].l=a[n].r=b[n].r=1e9;
	while(m--){
		ll v,p,t,f=1;
		cin>>v>>p>>t;
		ll r=lower_bound(s+1,s+1+n,p)-s;
		ll l=r-1;
		while(t>0){
			if(f==1){
				if(r>n)break;
				t-=a[r].p-p;
				p=a[r].p;
				if(t<0)break;
				if(a[r].v>v)f=-1;
				else v+=a[r++].v;
			}
			if(f==-1){
				if(l<1)break;
				t-=p-a[l].p;
				p=a[l].p;
				if(t<0)break;
				if(a[l].v>v)f=1;
				else v+=a[l--].v;
			}
			if(a[l].v>v&&a[r].v>v)break;
//			cout<<l<<' '<<r<<' '<<p<<' '<<v<<' '<<t<<'\n';
		}
		cout<<v;
		if(m>0)cout<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
} 
