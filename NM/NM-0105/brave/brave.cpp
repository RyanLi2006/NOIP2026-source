#include<bits/stdc++.h>
using namespace std;
int a[500100],z[500100];
int main(){
	freopen("brave7.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q,i;
		cin>>n>>q;
		for(i=1;i<=n;i++) cin>>a[i];
		for(i=1;i<=n;i++) cin>>z[i];
		while(q--){
			int y,di=1;
			long long b,r;
			bool ks=0;
			cin>>b>>y>>r;
			for(i=1;z[i]<y&&i<=n;i++);
			if(i>n){cout<<b<<' ';continue;}
			r-=z[i]-y;
			int lt=i-1;
			while(r>=0&&i>0&&i<=n){
				if(b>=a[i]){
					b+=a[i];
					r-=abs(z[i+di]-z[i]);
					i+=di;
					ks=0;
				}else{
					if(ks==1) break;
					ks=1;
					swap(i,lt);
					r-=abs(z[i]-z[lt]);
					di=0-di;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
