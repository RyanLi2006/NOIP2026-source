#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int INF=1e9;
const int MAXN=200005;

int c,t;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		vector<int> a(n+1),x(n+1);
		for(int i=1;i<=n;++i)	cin>>a[i];
		for(int i=1;i<=n;++i)	cin>>x[i];
		while(q--){
			int b,y;
			ll r;
			cin>>b>>y>>r;
			int flag=1;
			ll ans=b;
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			int fla=0;
			while(r>=0){
				if(fla==1) break;
				if(flag==1){
					if(y>=x[n]&&ans>=a[n]&&r>0){
						fla=1;
						break;
					}
					int id=upper_bound(x.begin() ,x.end() ,y)-x.begin() ;
					r-=(x[id]-y);
					if(r<0) break;
					y=x[id];
					if(ans>=a[id])	ans+=a[id];
					else flag=-1;	
				}else {
					if(y<=x[1]&&ans>=a[1]&&r>0){
						fla=1;
						break;
					}
					int id=lower_bound(x.begin() ,x.end() ,y)-x.begin() ;
					if(x[id]>=y) id--;
					r-=(y-x[id]);
					if(r<0) break;
					y=x[id];
					if(ans>=a[id]) ans+=a[id];
					else flag=1;
				}
			}
			cout<<ans<<" ";
		}
		cout<<endl;
	}
	return 0;
}
