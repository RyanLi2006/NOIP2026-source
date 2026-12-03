#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=500005,INF=2e16+5;
int c,t,n,q;
struct node{
	int x,a;
}p[N];
struct state{
	int dis,as,at;
}dp[N][25][2];
void init(){
	for(int i=1;i<=n;i++){
		p[i]={0,0};
		for(int j=0;j<=24;j++){
			dp[i][j][0]=dp[i][j][1]={0,0,0};
		}
	}
	p[0]={-INF,0};
	p[n+1]={INF,0};
}
int findl(int l,int r,int x){
	if(l==r){
		return l;
	}
	int mid=(l+r+1)>>1;
	if(p[mid].x<x){
		return findl(mid,r,x);
	}
	else{
		return findl(l,mid-1,x);
	}
}
int findr(int l,int r,int x){
	if(l==r){
		return l;
	}
	int mid=l+r>>1;
	if(p[mid].x<x){
		return findr(mid+1,r,x);
	}
	else{
		return findr(l,mid,x);
	}
}
bool tol(int &b,int &s,int &t){
	int cnt=0;
	for(int j=24;j>=0;j--){
		if(s>=(1<<j)&&dp[s][j][0].dis<=t&&dp[s][j][0].as<=b){
			b+=dp[s][j][0].at;
			t-=dp[s][j][0].dis;
			s-=(1<<j);
			cnt+=1<<j;
			t-=p[s+1].x-p[s].x;
		}
	}
	if(cnt==0){
		return 1;
	}
	return 0;
}
bool tor(int &b,int &s,int &t){
	int cnt=0;
	for(int j=24;j>=0;j--){
		if(s<=n-(1<<j)+1&&dp[s][j][1].dis<=t&&dp[s][j][1].as<=b){
//			cout<<"att:"<<b<<"->";
			b+=dp[s][j][1].at;
//			cout<<b<<"\n";
			t-=dp[s][j][1].dis;
//			cout<<"now:"<<s<<"->";
			s+=(1<<j);
//			cout<<s<<"\n";
			cnt+=1<<j;
			t-=p[s].x-p[s-1].x;
		}
	}
	if(cnt==0){
		return 1;
	}
	return 0;
}
int brave(int b,int y,int t){
	if(y>p[n].x){
		return b;
	}
	int l=findl(0,n,y),r=findr(0,n,y),cnt=0;
	t-=p[r].x-y;
	while(t>=0){
		if((++cnt)%2){
			if(tor(b,r,t)&&cnt!=1){
				return b;
			}
		}
		else{
			if(tol(b,l,t)||l==0){
				return b;
			}
		}
		t-=p[r].x-p[l].x;
	}
	return b;
}
void solve(){
	cin>>n>>q;
	init();     
	for(int i=1;i<=n;i++){
		int a;
		cin>>a;
		p[i].a=a;
	}
	for(int i=1;i<=n;i++){
		int x;
		cin>>x;
		p[i].x=x;
		dp[i][0][0]={0,p[i].a,p[i].a};
		dp[i][0][1]={0,p[i].a,p[i].a};
	}
	for(int j=1;j<=24;j++){
		for(int i=1;i<=n;i++){
			if(i>=(1<<j)){
				dp[i][j][0]={dp[i][j-1][0].dis+(p[i-(1<<(j-1))+1].x-p[i-(1<<(j-1))].x)+dp[i-(1<<(j-1))][j-1][0].dis,max(dp[i][j-1][0].as,dp[i-(1<<(j-1))][j-1][0].as-dp[i][j-1][0].at),dp[i][j-1][0].at+dp[i-(1<<(j-1))][j-1][0].at};
			}
			if(i<=n-(1<<j)+1){
				dp[i][j][1]={dp[i][j-1][1].dis+(p[i+(1<<(j-1))].x-p[i+(1<<(j-1))-1].x)+dp[i+(1<<(j-1))][j-1][1].dis,max(dp[i][j-1][1].as,dp[i+(1<<(j-1))][j-1][1].as-dp[i][j-1][1].at),dp[i][j-1][1].at+dp[i+(1<<(j-1))][j-1][1].at};
			}
		}
	}
	for(int i=1;i<=q;i++){
		int b,y,j;
		cin>>b>>y>>j;
		cout<<brave(b,y,j);
		if(i!=q){
			cout<<" ";
		}
	}
	cout<<"\n";
}
signed main(){
	freopen(/*"E:\\down\\brave\\brave10.in"*/"brave.in","r",stdin);
	freopen(/*"E:\\down\\brave\\brave10.out"*/"brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		solve();  
	}       
	return 0;
}
/*
0 1
6 1
105351976 7557319 680074124 834525542 747710729 903516589
-264701108 -264701090 -264701075 -264701070 -264701058 -264701052
147539664 -264701118 176

365800935
*/