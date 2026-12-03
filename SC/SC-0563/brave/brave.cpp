#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int N = 5e5+5;
int n,q,a[N],x[N];
void solve1(){
	while(q--){
		int b,y,tim;
		cin>>b>>y>>tim;
		int i=upper_bound(x+1,x+n+1,y)-x;
		if(i==n+1){
			cout<<b;
			if(q)cout<<" ";
			continue;
		}
		int l=i-1,r=i,lst=0;
		while(true){
			while(r<=n&&b>=a[r]&&x[r]-y<=tim)b+=a[r],tim-=x[r]-y,y=x[r],++r;
			if(r==n+1)break;
			tim-=x[r]-y,y=x[r];
			while(l>=1&&b>=a[l]&&y-x[l]<=tim)b+=a[l],tim-=y-x[l],y=x[l],--l;
			if(l==0||l==lst)break;
			tim-=y-x[l],y=x[l];
			lst=l;
		}
		cout<<b;
		if(q)cout<<" ";
	}
	cout<<endl;
}
int Q[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		if(n<=2000)solve1();
		else{
			bool fD=1,fC=1;
			for(int i=1;i<=q;i++){
				cin>>Q[i];
				if(i>1&&Q[i]!=Q[i-1])fD=0;
				if(Q[i]>x[1])fC=0;
			}
		}
	}
	return 0;
}//fc brave2.ans brave2.out
/*
0 1
6 1
5 6 8 5 7 1
-5-2 1 4 7 9
100 2 1
*/