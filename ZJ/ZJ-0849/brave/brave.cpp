#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int a[N],x[N];
int n,q;
int nxt(int y){
	for(int i=1;i<=n;i++) if(x[i]>=y) return i;
	return -1;
}
//int lst(int y){
//	for(int i=n;i>=1;i--) if(x[i]<=y) return i;
//	return -1;
//}
int t[2][N];
void solve1(){
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		int i=nxt(y);
		for(int i=1;i<=n;i++) t[0][i]=i+1,t[1][i]=i-1;
		if(i==-1||r<(x[i]-y)){
			cout<<b;
			if(q) cout<<" ";
			continue;
		}
		r-=x[i]-y;
		int op=0;
		while(r>=0){
			int j;
			if(b>=a[i]){
				b+=a[i];
				j=t[op][i];
				t[op][t[op^1][i]]=t[op][i];
				t[op^1][t[op][i]]=t[op^1][i];
			}
			else{
				op^=1;
				j=t[op][i];
			}
			if(j<1||j>n||(b<a[j]&&b<a[t[op^1][j]])) break;
			r-=abs(x[j]-x[i]);
			i=j;
		}
		cout<<b;
		if(q) cout<<" ";
	}
	cout<<"\n";
	return ;
}
//int pre[N];
//void solve2(){
//	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
//	while(q--){
//		int b,y,r;
//		cin>>b>>y>>r;
//		int ed=lst(y+r);
//		if(ed==-1) ed=n;
//		if(){
//			cout<<b;
//			if(q) cout<<" ";
//		}
//	}
//	cout<<"\n";
//	return ;
//}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int id,T;
	cin>>id>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		if(id==1||id==2||id==4||id==5||id==6) solve1();
//		if(id==15||id==16||id==17) solve2();
		solve1();
	}
	return 0;
}