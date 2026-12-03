#include<bits/stdc++.h>
#define int long long
#define N 500005
using namespace std;
int c,t,n,q,b,y,r,i,j,a[N],x[N],p[N],st[N][22];
int Max(int l,int r){
	int x=__lg(r-l+1);
	return max(st[l][x],st[r-(1<<x)+1][x]);
}
int solve(int b,int y,int r,int d,int f,int ql,int qr){//攻击力,位置,剩余时间,方向,已战胜左右端点
//	cout<<b<<' '<<y<<' '<<r<<' '<<d<<' '<<f<<' '<<ql<<' '<<qr<<'\n';
	if(r<0)return b;
	int id,L,R,M;
	if(d==1){
		if(y>x[n])return b;
		id=lower_bound(x+1,x+n+1,y)-x;
		L=id;
		R=n;
		while(L<=R){
			M=L+R>>1;
			if(Max(id,M)<=b&&x[M]-y<=r)L=M+1;
			else R=M-1;
		}
		if(L-1<=qr||L-1==id-1)return f?b:solve(b,x[id]-1,r-(x[id]-y)-1,-1,1,ql,qr);
		return solve(b+p[L-1]-p[qr],x[L-1]+1,r-(x[L-1]-y)-1,1,0,ql,L-1);
	}else{
		if(y<x[1])return b;
		id=upper_bound(x+1,x+n+1,y)-x-1;
		L=1;
		R=id;
		while(L<=R){
			M=L+R>>1;
			if(Max(M,id)<=b&&y-x[M]<=r)R=M-1;
			else L=M+1;
		}
		if(R+1>=ql||R+1==id+1)return f?b:solve(b,x[id]+1,r-(y-x[id])-1,1,1,ql,qr);
		return solve(b+p[ql-1]-p[R],x[R+1]-1,r-(y-x[R+1])-1,-1,0,R+1,qr);
	}
}
signed main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(i=1;i<=n;i++){
			cin>>a[i];
			p[i]=p[i-1]+a[i];
			st[i][0]=a[i];
		}
		for(i=1;i<=n;i++)cin>>x[i];
		for(i=1;1<<i<=n;i++)for(j=1;j+(1<<i)-1<=n;j++)st[j][i]=max(st[j][i-1],st[j+(1<<i-1)][i-1]);
		while(q--){
			cin>>b>>y>>r;
			cout<<solve(b,y,r,1,0,upper_bound(x+1,x+n+1,y)-x,lower_bound(x+1,x+n+1,y)-x-1)<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
0 1
6 1
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
*/
/*
0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
*/
/*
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
*/
