#define IOS ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N=1e6+5;

int n,q,a[N],x[N];

void clean(){
	;
}

void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	while(q--){
		int p,now,c;
		int dir=1; //ÏòÓÒ 
		cin>>now>>p>>c;
		int l=lower_bound(x+1,x+n+1,p)-x-1;
		int r=l+1;
		while(1){
//			cout<<p<<" "<<l<<" "<<r<<" "<<c<<" "<<now<<" ";
			bool flag=0;
			if(dir){
				while(r<=n){
					c-=x[r]-p;
					p=x[r];
					if(now<a[r] || c<0) break;
					now+=a[r],r++;
				}
//				cout<<p<<" "<<c<<" "<<r<<" "<<now<<"\n";
				if(r>n || c<=0){
					flag=1;
					break;
				}
				dir^=1;
			}
			if(!dir){
				while(l>=1){
					c-=p-x[l];
					p=x[l];
					if(now<a[l] || c<0) break;
					now+=a[l];
					l--;
				}
				if(l<1 || c<=0){
					flag=1;
					break;
				}
				dir^=1;
			}
			if(dir && (c<x[r]-p || now<a[r])) flag=1;
			if(!dir && (c<p-x[l] || now<a[l])) flag=1;
			if(flag) break;
		}
		cout<<now<<" ";
	}
	cout<<"\n";
}

signed main(){
//	system("fc/?");
//	system("fc/w brave.out temp.ans");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	IOS;
	int c,T;
	cin>>c>>T;
	while(T--) solve(),clean();

	return 0;
}


