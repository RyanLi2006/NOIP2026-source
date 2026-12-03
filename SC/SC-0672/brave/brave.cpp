#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+10;
int c,n,idx,_,a[maxn],x[maxn],v[maxn],ans;
int run(int y,int j,int b,int fx,int di,int last){
	if(fx<=n&&fx>=1&&abs(x[fx]-y)<=j){
		if(b>=a[fx]){
			int res=a[fx];
			if(v[fx]==idx)
				res=0;
			v[fx]=idx;
			return res+run(x[fx],j-abs(x[fx]-y),b+res,fx+di,di,last);
		}
		else{
			if(b<last)
				return 0;
			return run(x[fx],j-abs(x[fx]-y),b,fx-di,-di,a[fx]);
		}
	}
	else
		return 0;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>_;
	while(_--){
		int q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		while(q--){
			idx++;
			int b,y,j;
			cin>>b>>y>>j;
			int l=1,r=n;
			while(l<=r){
				int mid=(l+r)>>1;
				if(x[mid]<y){
					l=mid+1;
				}
				else
					r=mid-1;
			}
			cout<<b+run(y,j,b,l,1,0)<<' ';
		}
		cout<<'\n';
	}
}