#include<bits/stdc++.h>
#define int long long
using namespace std;
int const N=5e6+5;
int c,t,n,q,a[N],x[N],b,y,r;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q){
			q--;
			bool f=1;
			cin>>b>>y>>r;
			int fr,ba;
			int st=lower_bound(x+1,x+1+n,y)-x;
			if(f==1&&st>n){
				cout<<b<<' ';
				continue;
			}
			if(b>=a[st]){
				r-=x[st]-y;
				y=st;
				if(r>=0) b+=a[y];
				fr=y;
				ba=y;
			}else if(b>=a[st-1]){
				r-=x[st]-y;
				r-=x[st]-x[st-1];
				f=0;
				y=st-1; 
				if(r>=0) b+=a[y];
				ba=y;
				fr=y;
			}else{
				cout<<b<<' ';
				continue;
			}
			while(r>0){
//				cout<<fr<<' '<<y<<' '<<ba<<endl;
				if(f==0&&y<=1) break;
				if(f==1&&y>=n) break;
				if(f==1){
					if(b>=a[fr+1]){
						r-=x[fr+1]-x[y];
						fr++;
						y=fr;
						if(r>=0) b+=a[y];
					}else if(b>=a[ba-1]){
						r-=x[fr+1]-x[y];
						r-=x[fr+1]-x[ba-1];
						f=0;
						ba--;
						y=ba;
						if(r>=0) b+=a[y];
					}else{
						break;
					}
				}
				if(f==0){
					if(b>=a[ba-1]){
						r-=x[y]-x[ba-1];
						ba--;
						y=ba;
						if(r>=0) b+=a[y];
					}else if(b>=a[y+1]){
						r-=x[y]-x[ba-1];
						r-=x[fr+1]-x[ba-1];
						f=1;
						fr++;
						y=fr;
						if(r>=0) b+=a[y];
					}else{
						break;
					}
				}
//				cout<<b<<' ';
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
} 
