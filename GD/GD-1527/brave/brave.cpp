#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=6e5+2;
ll c,t,n,q,b,y,r,d,p,fl,fr,a[N],x[N],tl[N],tr[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			d=1;
			fl=fr=0;
			cin>>b>>y>>r;
			for(int i=1;i<=n;i++){
				tl[i]=i-1;
				tr[i]=i+1;
			}
			bool f=1;
			for(int i=1;i<=n;i++){
				if(x[i]>y){
					r-=x[i]-y;
					if(r<0) break;
					p=i;
					if(b>=a[p]){
						b+=a[p];
						tl[tr[p]]=tl[p];
						tr[tl[p]]=tr[p];
						fl=fr=0;
					}else d^=1,fr=1;
					f=0;
					break;
				}
			}
			if(f){
				cout<<b;
				if(q) cout<<' ';
				continue;
			}
			while(1){
				if(d){
					if(tr[p]>n) break;
					r-=x[tr[p]]-x[p];
					if(r<0) break;
					p=tr[p];
					if(b>=a[p]){
						b+=a[p];
						tl[tr[p]]=tl[p];
						tr[tl[p]]=tr[p];
						fl=fr=0;
					}else d^=1,fr=1;
				}else{
					if(tl[p]<1) break;
					r-=x[p]-x[tl[p]];
					if(r<0) break;
					p=tl[p];
					if(b>=a[p]){
						b+=a[p];
						tl[tr[p]]=tl[p];
						tr[tl[p]]=tr[p];
						fl=fr=0;
					}else d^=1,fl=1;
				}
				if(fl&&fr) break;
			}
			cout<<b;
			if(q) cout<<' ';
		}
		if(t) cout<<'\n';
	}
	return 0;
}
