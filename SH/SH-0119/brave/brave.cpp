#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int n,q;
int a[N],x[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)	cin>>a[i];
		for(int i=1;i<=n;i++)	cin>>x[i];
		while(q--){
			int b,y,r,d=1,nxt,L,R;cin>>b>>y>>r;
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			R=lower_bound(x+1,x+n+1,y)-x;
			L=R-1;
			while(1){
				if(d)	nxt=R;
				else	nxt=L;
				int dis=abs(x[nxt]-y);
				if((r<dis)||(nxt==0||nxt==n+1)||(min(a[L],a[R])>b)){
					cout<<b<<" ";
					break;
				}
				r-=dis;
				y=x[nxt];
				if(b>=a[nxt]){
					b+=a[nxt];
					if(d)	R++;
					else	L--;
				}
				else	d^=1;
			}
		}
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
