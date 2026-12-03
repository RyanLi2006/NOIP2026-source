#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
ll c,t,n,q,a[N],x[N],l,r,b,y,tim,lstl,lstr,s[N],d[N];
bool f;
namespace nine{
	void solve2(){
		l=n, r=n+1;
		for(int i=1;i<=n;i++){
			if(x[i]>y){
				l=i-1, r=i;
				break;
			}
		}f=1;
		while(tim>0){
			if(f){
				lstr=r;
				for(int i=r;i<=n;i++){
					if(tim>=abs(x[i]-y)) tim-=abs(x[i]-y), y=x[i];
					else{tim=0;break;}
					if(b>=a[i]) ++r, b+=a[i];
					else{f=!f;break;}
				}
				if(r==n+1){
					cout<<b<<' ';
					return;
				}
			}else{
				lstl=l;
				for(int i=l;i>=1;i--){
					if(tim>=abs(x[i]-y)) tim-=abs(x[i]-y), y=x[i];
					else{tim=0;break;}
					if(b>=a[i]) --l, b+=a[i];
					else{f=!f;break;}
				}
				if(!l){
					cout<<b<<' ';
					return;
				}
			}
			if(lstl==l && lstr==r){
				cout<<b<<' ';
				return;
			}
		}
		cout<<b<<' ';
	}
};
namespace C{
	void solve2(){
		ll l=1,r=n,mid;
		while(l!=r){
			mid=(l+r+1)>>1;
			if(x[mid]-y>tim) r=mid-1;
			else l=mid;
		}
		if(x[l]-y>tim){
			cout<<b<<' ';
			return;
		} 
		l=0;
		while(l!=r){
			mid=(l+r+1)>>1;
			if(d[mid]>b) r=mid-1;
			else l=mid;
		}cout<<s[r]+b<<' ';
	}
};
void solve(){
	cin>>n>>q, d[0]=(-1e17);
	for(int i=1;i<=n;i++) cin>>a[i], s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=n;i++) d[i]=max(d[i-1],a[i]-s[i-1]);
	while(q--){
		cin>>b>>y>>tim;
		if(y>x[1] || n<=5000 && q<=5000) nine::solve2();
		else C::solve2();
	}cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
