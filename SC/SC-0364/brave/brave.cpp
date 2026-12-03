#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5e5+7;
struct node{
	int ai,xi;
};
node a[MAXN];
int N,Q,idx;
node L[MAXN],R[MAXN];
int topL=0,topR=0;
void solve(){
	cin>>N>>Q;
	for(int i=1;i<=N;i++)cin>>a[i].ai;
	for(int i=1;i<=N;i++)cin>>a[i].xi;
	while(Q--){
		bool Flag=true;
		int b,y,r;
		cin>>b>>y>>r;
		idx=1;
		while(idx<=N&&a[idx].xi<y){
			L[++topL]=a[idx];
			idx++;
//			cout<<L[topL].xi<<' ';
		}
//		cout<<'\n';
		idx=N;
		while(idx>=1&&a[idx].xi>y){
			R[++topR]=a[idx];
//			cout<<idx<<'\n';
			idx--;
//			cout<<R[topR].xi<<" ";
		}
//		cout<<'\n';
		while(r>0){
			if(Flag&&topR==0)break;
//			cout<<1111<<'\n';
			if(!Flag&&topL==0)break;
			if(R[topR].ai>b&&L[topL].ai>b)break;
			if(Flag){
				int att=R[topR].ai;
				int dis=R[topR].xi-y;
//				cout<<r<<" "<<dis<<'\n';
				if(r-dis<0)break;
				r-=dis;
				y=R[topR].xi;
				if(b<att)Flag=false;
				else{
					topR--;
					b+=att;
				}
			}else{
				int att=L[topL].ai;
				int dis=y-L[topL].xi;
				if(r-dis<0)break;
				r-=dis;
				y=L[topL].xi;
				if(b<att)Flag=true;
				else{
					topL--;
					b+=att;
				}				
			}
		}
		cout<<b<<' ';
		topL=0,topR=0;
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
/*
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2

0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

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
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000

0 1
2 1
1 1
-401 -400
1000 -402 1
*/