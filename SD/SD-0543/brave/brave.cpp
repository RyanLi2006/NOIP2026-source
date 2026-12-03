//#include<bits/stdc++.h>
//#define int long long
//#define pii pair<int,int>
//#define x first
//#define y second
//using namespace std;
//const int N=1e5+10;
//int c,t;
//int n,q;
//int a[N],x[N];
//vector<pii> en;
//int ans;
//pii ck(int p,int di){
//	if(di==1){
//		for(int i=1;i<=n;i++){
//			if(p>x[i])return {en[i].y,en[i].x};
//		}
//	}
//	if(di==-1){
//		for(int i=n;i>=1;i++){
//			if(p<x[i])return {en[i].y,en[i].x};
//		}
//	}
//}
//void dfs(int atk,int p,int ti,int nxt,int nxta,int di){
//	ans=max(ans,ans+atk);
//	if(atk>nxta){
//		if(ti>abs(nxt-p))dfs(atk+nxta,nxt,ti-abs(nxt-p),ck(nxt,di).x,ck(nxt,di).y,di);
//	}
//	else{
//		int p1=ck(p,di).x;
//		int p2=ck(p,-di).x;
//		int nxta2=ck(p,-di).y;
//		if(ti>abs(p1-p)*2+abs(p2-p)&&nxta2<atk)dfs(atk+nxta2,p2,ti-(abs(p1-p)*2+abs(p2-p)),ck(p2,-di).x,ck(p2,-di).y,-di);
//	}
//}
//signed main(){
//	//freopen("brave.in","r",stdin);
//	//freopen("brave.out","w",stdout);
//	cin>>c>>t;
//	while(t--){
//		cin>>n>>q;
//		for(int i=1;i<=n;i++)cin>>a[i];
//		for(int i=1;i<=n;i++)cin>>x[i];
//		for(int i=1;i<=n;i++){
//			en.push_back({a[i],x[i]});
//		}
//		while(q--){
//			int b,y,r;cin>>b>>y>>r;
//			int po,pa;
//			for(int i=1;i<=n;i++){
//				if(y<x[i]){
//					po=x[i];
//					pa=a[i];
//				}
//			}
//			dfs(b,y,r,po,pa,1);
//			cout<<ans<<' ';
//		}
//		puts("");
//	}
//	return 0;
//}
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=105;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;cin>>c>>t;
	for(int ttt=1;ttt<=t;ttt++){
		int n,q;
		cin>>n>>q;
		int a[N],x[N];
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int j=1;j<=n;j++)cin>>x[j];
		for(int qqq=1;qqq<=q;qqq++){
			int b,y,r;
			int die=0;
			cin>>b>>y>>r;
			int dis=1;
			for(int i=y,time=r;time>=0;time--){
				
				
				for(int j=1;j<=n;j++)if(i==x[j]){
					if(b>=a[j]){
						b+=a[j],x[j]=-INT_MAX;
						die++;
						break;
					}
					else{
						dis*=-1;
						break;
					}
				}
				if(die==n)break;
				
				if(dis==1)i++;
				else i--;
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}

