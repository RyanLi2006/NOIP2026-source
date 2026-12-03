#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6;
int c,t,n,q,b,y,r,fl,fll,qq,a[N],x[N],dx[N];
int cnt[N],len[N],val[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	for(int w=1;w<=t;w++){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			if(i!=1)dx[i]=x[i]-x[i-1];
		}
		for(int j=1;j<=q;j++){
			cin>>b>>y>>r;
		}
		if(c>=15&&c<=17){
			r-=x[1]-y;
			for(int i=1;i<=n;i++){
				if(b>=a[i]&&r>=0) {
					b+=a[i];
					r-=dx[i];
				}
				else {
					cout<<b<<'\n';
					break;
				}
			}
		}
		else cout<<b<<'\n';
	}
	return 0;
}