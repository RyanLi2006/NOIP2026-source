#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
const int M=1e9+10;
int c,T,n,Q,a[N],x[N];
int b,y,r,s[N],d[N];
int sum[N];
int nx[N],ls[N];
void solve1(){
	cin>>n>>Q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	x[0]=-M;
	x[n+1]=M;
	while(Q--){
		cin>>b>>y>>r;
		for(int i=0;i<=n;i++){
			nx[i]=i+1;
		}
		nx[n+1]=n+1;
		for(int i=n+1;i>0;i--){
			ls[i]=i-1;
		}
		int ind=lower_bound(x+1,x+n+2,y)-x-1;
		r+=y-x[ind];
		bool st=1,flag=1;
		while(r>0){
			int nxt=st?nx[ind]:ls[ind];
			if(nxt>n||nxt<1){
				break;
			}
			int del=abs(x[nxt]-x[ind]);
			if(r<del){
				break;
			}
			r-=del;
			if(a[nxt]>b){
				if(!flag){
					break;
				}
				flag=0;
				st^=1;
			}else{
				flag=1;
				b+=a[nxt];
				nx[ls[nxt]]=nx[nxt];
				ls[nx[nxt]]=ls[nxt];
			}
			ind=nxt;
		}
		cout<<b;
		if(Q) cout<<' ';
	}
	cout<<'\n';
}
void solve2(){
	cin>>n>>Q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	int add=0;
	for(int i=1;i<=n;i++){
		s[i]=max(s[i-1],a[i]-add);
		add+=a[i];
	}
	s[n+1]=M;
	x[n+1]=M;
	while(Q--){
		cin>>b>>y>>r;
		r+=y;
		int ind=upper_bound(s+1,s+n+2,b)-s-1;
		int dis=upper_bound(x+1,x+n+2,r)-x-1;
//		cout<<ind<<" "<<dis<<"\n";
		int id=min(ind,dis);
		cout<<b+sum[id];
		if(Q) cout<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		if(c<=9) solve1();
		else solve2();
	}
	return 0;
}
//0 1
//3 3
//1 2 3
//1 3 5
//0 -1 4
//3 -1 5
//4 -2 19
