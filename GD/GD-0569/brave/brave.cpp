#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
ll p[N],a[N];
ll pre[N],c,T,n,q,ans=0,lst,rst,mini[N],pp[N];
struct node{
	ll x,id;
}f[N];
bool cmp(node x,node y){
	return x.x<y.x;
}
void dfs(int st,int les,int op){
	if(les<=0)return;
	if(lst==1||rst==n)return; 
	if(op==1){
		int l=lower_bound(p+1,p+1+n,st)-p;
		int r=upper_bound(p+1,p+1+n,st+les)-p-1,cnt=l-1;
		if(rst==-1){
			for(int i=l;i<=r;i++){
				if(ans+pre[i-1]-pre[l-1]>=a[i])cnt=i;
				else break;
			}
			ans+=pre[cnt]-pre[l-1];
			if(cnt!=l-1)rst=cnt;
			else rst=l+1;
		}else{
			for(int i=rst+1;i<=r;i++){
				if(ans+pre[i-1]-pre[rst]>=a[i])cnt=i;
				else break;
			}
			if(cnt==l-1)return;
			ans+=pre[cnt]-pre[rst];
			rst=cnt;
		}
		if(cnt==n)return;
//		cout<<op<<" "<<lst<<" "<<rst<<"\n";
		dfs(p[cnt+1],les-p[cnt+1]+st,0);
	}else{
		int l=lower_bound(p+1,p+1+n,st-les)-p-1;
		int r=lower_bound(p+1,p+1+n,st)-p-1,cnt=r+1;
		if(lst==-1){
			for(int i=r;i>=l;i--){
				if(ans+pre[r]-pre[i]>=a[i])cnt=i;
				else break;
			}
			ans+=pre[r]-pre[cnt-1];
			if(cnt!=r+1)lst=cnt;
			else cnt=r-1;
		}else{
			for(int i=lst-1;i>=l;i--){
				if(ans+pre[lst-1]-pre[i]>=a[i])cnt=i;
				else break;
			}
			if(cnt==r+1)return;
			ans+=pre[lst-1]-pre[cnt-1];
			lst=cnt;
		}
		if(cnt==1)return;
//		cout<<op<<" "<<lst<<" "<<rst<<"\n";
		dfs(p[cnt-1],les-(st-p[cnt+1]),1);
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		pre[0]=0;
		a[n+1]=p[n+1]=1e9;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>p[i];
		for(int i=1;i<=n+1;i++)pre[i]=pre[i-1]+a[i];
		if(c==15||c==16||c==17){
			for(int i=1;i<=n;i++){
				f[i].x=max(0ll,a[i]-pre[i-1]);
				f[i].id=i;
			}
			sort(f+1,f+1+n,cmp);
			mini[n]=f[n].id;
			pp[n]=f[n].x;
			for(int i=n-1;i>=1;i--){
				if(f[i].id>mini[i+1])mini[i]=mini[i+1];
				else mini[i]=f[i].id;
				pp[i]=f[i].x;
			}
			while(q--){
				int st,r;
				cin>>ans>>st>>r;
				r=upper_bound(p+1,p+1+n,st+r)-p-1;
				int r1=upper_bound(pp+1,pp+1+n,ans)-pp;
				if(r1==n+1)r1=n;
				cout<<ans+pre[min(r*1ll,1ll*mini[r1])]<<" ";
			}
			cout<<"\n";
			continue;
		}
		while(q--){
			int st,r;
			cin>>ans>>st>>r;
			lst=-1,rst=-1;
			if(st>p[n]){
				cout<<ans<<" ";
				continue;
			}
			dfs(st,r,1);
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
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

0 1
6 6
8 30 8 1 1 1
-6 -4 -2 0 2 4
12 -5 2
12 -5 3
12 -5 4
11 -5 1000
12 -5 1000
13 -5 1000

12 20 20 19 20 21
*/
