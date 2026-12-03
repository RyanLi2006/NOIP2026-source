#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q;
const int maxn=500010;
int a[maxn],x[maxn];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++){
			int b,y,r,t,k;
			cin>>b>>y>>r;
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}	
			else if(y<x[1]){
				t=1;
				r-=x[1]-y;
				for(;r>=0&&t<=n&&a[t]<=b;t++){
					b+=a[t];
					if(t<=n)r-=(x[t+1]-x[t]);
				}
				cout<<b<<" ";
				continue;
			}
			t=lower_bound(x+1,x+n+1,y)-x;
			k=t-1;
			bool flag=true;
			r-=x[t]-y;
			while(r>=0&&flag){
				flag=false;
				for(;r>=0&&t<=n&&a[t]<=b;t++){
					b+=a[t];
					if(t<=n)r-=x[t+1]-x[t];
					flag=true;
				}
				if(t>n)break;
				r-=x[t]-x[k];
				for(;r>=0&&k>=1&&a[k]<=b;k--){
					b+=a[k];
					if(k>=1)r-=x[k]-x[k-1];
					flag=true;
				}
				if(k<1)break;
				r-=x[t]-x[k];
			}
			cout<<b<<" "; 
		}
		cout<<"\n"; 
	}
	return 0;
}
