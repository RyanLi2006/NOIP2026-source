#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,T,n,q,a[N],x[N];
int fd(int y){
	int l=1,r=n,mid;
	while(l<r){
		mid=l+r>>1;
		if(y>x[mid]) l=mid+1;
		else if(y==x[mid]) return mid;
		else r=mid;
	}
	return r;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		int b,y,r;
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			int k=y;
			if(y<x[1]) y=0;
			else if(y>x[n]) y=n+1;
			else y=fd(y);
			int lf=y-1,rt=y;
			bool dr=true;
			while(r){
				if(a[lf]>b&&a[rt]>b) break;
				if(dr){
					if(rt>n) break;
					if(x[rt]-k>r) break;
					r-=x[rt]-k,k=x[rt];
					if(a[rt]<=b){
						b+=a[rt];
						rt++;
					}
					else dr=0;
				}
				else{
					if(lf<1) break;
					if(k-x[lf]>r) break;
					r-=k-x[lf],k=x[lf];
					if(a[lf]<=b){
						b+=a[lf];
						lf--;
					}
					else dr=1;
				}
				
			}
			cout<<b;
			if(i==q) cout<<'\n';
			else cout<<' ';
		}
	}
	return 0;
}
