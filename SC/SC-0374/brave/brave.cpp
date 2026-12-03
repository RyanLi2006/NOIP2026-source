#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int C,T,n,q,a[2*N],x[2*N];
int main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;++i) cin>>a[i];
		for(int i=1;i<=n;++i) {
			int k;
			cin>>k;
			x[k+N]=a[i];
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			int fx=1,ans=0;
			y+=N;
			int le=y-1,ri=y+1,pos=0,t=0;
			while(r--){
				y+=fx;
				if(x[y]>0)
					if(b>=x[y]) b+=x[y],x[y]=0;
					else {
						if(fx=1){
							t++;
							ri=y;
							fx=-1;
						}
						else {
							t++;
							le=y;
							fx=1;
						}
					}
				if(t>=3 && b<x[le] && b<x[ri]) break;
			}
			cout<<b<<" ";
		}
		memset(a,0,sizeof a);
		memset(x,0,sizeof x);
		cout<<"\n";
	}
	return 0;
}