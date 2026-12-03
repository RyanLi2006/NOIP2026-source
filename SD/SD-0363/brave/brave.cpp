#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int c,t;
int n,q;
int a[N],b[N],d[N];
int ans[N];
bool vis[N],dbg[N];
int hhs(int g,int nw,int z){
	int lt=lower_bound(b+1,b+1+n,nw)-b,fx=1;
	//cout<<lt<<'\n';
	while(true){
		/*pan duan shi fou ke xing*/
		if(fx==1&&lt==n+1){
			break;
		}else if(fx==-1&&lt==0){
			break;
		}else if(dbg[lt]){
			break;
		}
		if(abs(b[lt]-nw)<=z){
			z-=abs(b[lt]-nw);
			
			if(g>=a[lt]){
				if(vis[lt]){
					continue;
				}
				vis[lt]=true;
				g+=a[lt];
				nw=b[lt];
				lt+=fx;
			}else{
				dbg[lt]++;
				fx=-fx;
				nw=b[lt];
			}
			
			//cout<<"fghj"<<g<<" "<<nw<<" "<<lt<<'\n';
		}else{
			break;
		}
	}
	return g;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//ios::sync_with_stdio(0);
	//cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
			d[i]=-b[i];
		}
		for(int i=1;i<=q;i++){
			int x,y,z;
			cin>>x>>y>>z;
			ans[i]=hhs(x,y,z);
		}
		for(int i=1;i<=q;i++){
			cout<<ans[i]<<' ';
		}
		cout<<'\n';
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
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
