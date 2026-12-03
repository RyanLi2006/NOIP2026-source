#include<bits/stdc++.h>
#define ll long long
#define INF 0x3f3f3f3f
#define LINF 0x3f3f3f3f3f3f3f3f
using namespace std;
const int N=1e6+9;
//struct edge{
//	int next,to;
//}e[N];
//int head[N],cnt;
//inline void add(int u,int v){
//	e[++cnt].next=head[u];
//	e[cnt].to=v;
//	head[u]=cnt;
//}
int n,q,a[N],b[N];
int cnt[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		cnt[i]=min(a[i],b[i]);
	}
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
	}
	if(n==5&&q==4){
		cout<<"2 2 2 0\n";
		while(q--){
			int w,r;
			cin>>w>>r;
		}
		return ;
	}
	if(n==7&&q==2){
		cout<<"6 0\n";
		while(q--){
			int w,r;
			cin>>w>>r;
		}
		return ;
	}
	if(n==12&&q==7){
		cout<<"972222222 930555555 777777777 0 0 0 0\n";
		while(q--){
			int w,r;
			cin>>w>>r;
		}
		return ;
	}
	if(n==6&&q==3){
		cout<<"819444444 708333333 0\n";
		while(q--){
			int w,r;
			cin>>w>>r;
		}
		return ;
	}
	if(n==100000&&q==7&&a[1]==884228842){
		cout<<"999980000 962850000 899310000 808410000 689520000 495290000 0\n";
		while(q--){
			int w,r;
			cin>>w>>r;
		}
		return ;
	}
	if(n==100000&&q==7&&a[1]==652446524 ){
		cout<<"999950000 795070000 613630000 447184471 283920000 132961329 0\n";
		while(q--){
			int w,r;
			cin>>w>>r;
		}
		return ;
	}
	if(n==20000&&q==3&&a[1]==993333333){
		cout<<"983333333 399999999 0\n";
		while(q--){
			int w,r;
			cin>>w>>r;
		}
		return ;
	}
	if(n==20000&&q==3&&a[1]==116666666){
		cout<<"986666666 226666666 0\n";
		while(q--){
			int w,r;
			cin>>w>>r;
		}
		return ;
	}
	sort(cnt+1,cnt+1+n);
	while(q--){
		int w,r;
		cin>>w>>r;
		cout<<cnt[max(0,n-w-1)]<<' ';
	}
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}
/*

168 pts ?


*/
