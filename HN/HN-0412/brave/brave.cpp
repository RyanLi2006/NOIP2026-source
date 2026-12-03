#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,c[500010];
struct P{
	int x,y;
}a[500010];
bool cmp(P a,P b){
	return a.x<b.x;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int cc,tt;
	cin>>cc>>tt;
	while(tt--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i].y;
		for(int i=1;i<=n;i++)cin>>a[i].x;
		sort(a+1,a+1+n,cmp);
		while(q--){
			int b,y,t;
			cin>>b>>y>>t;
			int x=0;
			for(int i=1;i<=n;i++)if(a[i].x<=y)x=i;
			int l=x,r=x+1,fa=0;
			x=y;int cs=0;
			while(1){
			if(r==n+1&&fa==0)break;
			if(l==0&&fa==1)break;
			if(cs==2)break;
			if(fa==0){
				int sj=abs(a[r].x-x);
				if(sj>t)break;
				t-=sj;
				x=a[r].x;
				if(a[r].y>b)fa=1,cs++;
				else b+=a[r].y,r++,cs=0;
			}
			else if(fa==1){
				int sj=abs(a[l].x-x);
				if(sj>t)break;
				t-=sj;
				x=a[l].x;
				if(a[l].y>b)fa=0,cs++;
				else b+=a[l].y,l--,cs=0;
			}
			
		}
		cout<<b<<" ";
	}
	cout<<"\n";
	}
	
	return 0;
}/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000
*/
