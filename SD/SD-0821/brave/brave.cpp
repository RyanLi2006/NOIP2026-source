#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
int a[610000],x[610000],pre[610000],mx[610000];
int n,q;
int quy(int b,int y,int t){
	int l=lower_bound(x+1,x+n+1,y)-x-1;
	int r=upper_bound(x+1,x+n+1,y)-x;
	int nt=0,ng=b,fx=1,zb=y;
	while(l>=1||r<=n){
		if(ng<a[l]&&ng<a[r])return ng;
		if(fx==1){
			if(r>n)break;
			int ntt=nt+(x[r]-zb);
			if(ntt>t)break;
			zb=x[r];
			nt=ntt;
			if(ng>=a[r]){
				ng+=a[r];
				r++;
			}else fx=0;
		}else{
			if(l<1)break;
			int ntt=nt+(zb-x[l]);
			if(ntt>t)break;
			zb=x[l];
			nt=ntt;
			if(ng>=a[l]){
				ng+=a[l];
				l--;
			}else fx=1;
		}
	}
	return ng;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		cout<<quy(b,y,r);
		if(q)cout<<' ';
	}
	cout<<endl;
	for(int i=1;i<=n;i++)a[i]=0;
}
void solve2(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		mx[i]=0;
		pre[i]=0;
	}
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	for(int i=1;i<=n;i++){
		pre[i]=pre[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		mx[i]=max(mx[i-1],a[i]-pre[i-1]);
	}
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		int p=y+r;
		int t=upper_bound(x+1,x+n+1,p)-x-1;
		int tt=upper_bound(mx+1,mx+n+1,b)-mx-1;
		cout<<b+pre[min(t,tt)];
		if(q)cout<<' ';
	}
	cout<<endl;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		if(c>=15&&c<=17){
			solve2();
		}else solve();
	}
	return 0;
}/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
HELLO NOIP
*/
