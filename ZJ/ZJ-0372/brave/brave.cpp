#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+10;
int c,t,n,q,a[N],x[N];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			int b,y,r;
			cin>>b>>y>>r;
			int st=lower_bound(x+1,x+1+n,y)-x,bk=st-1;
			if(st==n+1){
				cout<<b<<" ";
				continue;
			}
			while(r>0){
				if(a[st]>b&&a[bk]>b) break;
				while(st<=n&&r>=x[st]-y&&a[st]<=b) b+=a[st],r-=(x[st]-y),y=x[st],st++;
				if(st>n||r<x[st]-y) break;
				r-=(x[st]-y),y=x[st];
				while(bk>=1&&r>=y-x[bk]&&a[bk]<=b) b+=a[bk],r-=(y-x[bk]),y=x[bk],bk--;
				if(bk<1||r<y-x[bk]) break;
				r-=(y-x[bk]),y=x[bk];
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
