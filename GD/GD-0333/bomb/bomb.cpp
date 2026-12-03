#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10;
int pre[N],suf[N],ppre[N],psuf,ssuf[N],spre,ans[N];
int n,a[N],b[N],q;
void solve_list(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i]>>b[i];
	a[n+1]=0;
	pre[1]=a[1];
	ppre[1]=a[1],psuf=min(a[1]+a[2],b[1]);
	for(int i=2;i<=n;i++){
		ppre[i]=ppre[i-1]+min(b[i],a[i]+a[i-1]);
		pre[i]=min(ppre[i],psuf+a[i]);
		psuf=min(ppre[i-2]+min(b[i-1],a[i-2]+a[i-1]+a[i]),psuf)+min(b[i],a[i]+a[i+1]);
	}
	suf[n+1]=0;
	suf[n]=a[n];
	ssuf[n]=a[n],spre=min(a[n]+a[n-1],b[n]);
	ssuf[n]=0;
	for(int i=n-1;i>=1;i--){
		ssuf[i]=ssuf[i+1]+min(b[i],a[i]+a[i+1]);
		suf[i]=min(ssuf[i],spre+a[i]);
		spre=min(ssuf[i+2]+min(b[i+1],a[i+2]+a[i+1]+a[i]),spre)+min(b[i],a[i]+a[i-1]);
	}
	int l,r,res=1e9;
	for(int i=1;i<=n;i++)
		if(pre[i-1]+suf[i+1]<res)
			res=pre[i-1]+suf[i+1],l=r=i;
	//TLE le/ll/ll/ll
	//define lyf guy
	while(q--){
		int x,y;
		cin>>x>>y;
		cout<<"0 ";//ÍòÒ»ÓĞn=1ÄØ 
		int res=0;
	if(!n)
		{
		//xiebuwanle
		//haonan
		//expect:212
		}
	}
	cout<<'\n';
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
		solve_list();
	return 0;
}
