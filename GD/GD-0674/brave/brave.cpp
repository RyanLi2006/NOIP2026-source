#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int c,T;
int n,q;
int a[N],x[N],sum[N],s[N];
int chl(int b,int y,int r){
	int t=0;
	int f=0,fl=0;
	while(t<r){
		if(fl==2) break;
		if(!f){
			int u=upper_bound(x+1,x+n+1,y)-x,w=x[u]-y;
			if(u>n) break;
			if(t+w>r){
				break;
			}
			t+=w;
			y=x[u];
			if(b>=a[u]){
				fl=0;
				b+=a[u];
			}else{
				fl++;
				f=1;
			}
		}else{
			int u=lower_bound(x+1,x+n+1,y)-x-1,w=y-x[u];
			if(u<1) break;
			if(t+w>r){
				break;
			}
			t+=w;
			y=x[u];
			if(b>=a[u]){
				fl=0;
				b+=a[u];
			}else{
				fl++;
				f=0;
			}
		}
	}
	return b;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out ","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			int b,y,r;
			cin>>b>>y>>r;
			cout<<chl(b,y,r);
			if(i<q) cout<<" ";
		}
		if(T>=1) cout<<'\n';
	}
	return 0;
}
