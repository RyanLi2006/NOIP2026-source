#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,a[100010],v[100010];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		int miny=1e9,maxy=-1e9;
		for(int i=1;i<=n;i++){
			int xx;
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>v[i];
		}
		while(q--){
			int b,y,c;
			cin>>b>>y>>c;
			int yy=y,f=1;
			int ly=lower_bound(v+1,v+1+n,y)-v,ry=ly;
			if(ly==n+1){
				cout<<b<<" ";
				continue;
			}
			if(v[ly]!=y){
				ly--;
			}
			while(c){
				if(a[ly]>b&&a[ry]>b)break;
				if(f==1){
					if(ry>n)break;
					c=c-v[ry]+yy;
					yy=v[ry];
					if(c<0)break;
					if(a[ry]>b){
						f=0;
						continue;
					}
					b+=a[ry];
					ry++;
				}
				else{
					if(ly<1)break;
					c=c-yy+v[ly];
					yy=v[ly];
					if(c<0)break;
					if(a[ly]>b){
						f=1;
						continue;
					}
					b+=a[ly];
					ly--;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
