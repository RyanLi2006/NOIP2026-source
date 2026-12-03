#include<bits/stdc++.h>
using namespace std;
const int N=500005;
long long a[N],x[N];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t,n,q,y;
	long long b,r;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>r;
			int w=lower_bound(x+1,x+n+1,y)-x;
			if(w==n+1){
				cout<<b<<' ';
				continue;
			}
			int L,R,fx=1;
			L=w-1;
			R=w;
			while(1){
				if(fx==1){
					w=R;
					R++;
					r=r-x[w]+y;
					if(r<0)break;
					y=x[w];
					if(b>=a[w])b+=a[w];
					else fx=-1,R--;
					w++;
					if(w==n+1)break;
				}
				else {
					w=L;
					L--;
					r=r-x[w]+y;
					if(r<0)break;
					y=x[w];
					if(b>=a[w])b+=a[w];
					else fx=1,L++;
					w--;
					if(w==0)break;
				}
				if(b<a[L]&&b<a[R])break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
