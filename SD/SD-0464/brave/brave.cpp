#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+10;
const int M=1e9+10;
int c,t,n,q,a[N],aa[N],vis[N],x[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			aa[i]=a[i];
		}
		int mxx=-M,mnx=M;
		x[0]=M,x[n+1]=M;
		for(int i=1;i<=n;i++){
			cin>>x[i];
			mxx=max(x[i],mxx);
			mnx=min(x[i],mnx);
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			int dx=1,nx=y,cnt=0,tim=0;
			if(y<x[1]){
				int lst=lower_bound(x+1,x+n+1,y+r)-x;
				lst=min(lst,n);
				for(int i=1;i<=lst;i++){
					if(b<a[i]){
						break;
					}else{
						b+=a[i];
					}
				}
				cout<<b;
				if(q!=0)cout<<" ";
				continue;
			}
//			cout<<"test: "<<q<<"\n";
			for(int i=1;i<=r;i++){
				nx+=dx;
				if((nx>mxx&&dx==1)||(nx<mnx&&dx==-1))break;
				int now=lower_bound(x+1,x+n+1,nx)-x;
//				cout<<x[now]<<" ";
				if(x[now]!=nx)continue;
				if(b>=a[now]){
					b+=a[now];
					a[now]=0;
					vis[++cnt]=now;
				}else{
					dx=-dx;
				}
			}
			for(int i=1;i<=cnt;i++)a[vis[i]]=aa[vis[i]];
			cout<<b;
			if(q!=0)cout<<" ";
		}
		for(int i=1;i<=n;i++)x[i]=0;
		cout<<"\n";
	}
	return 0;
}
