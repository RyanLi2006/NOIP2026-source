#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q;
const int N=6e5+5;
struct node{
	int a,x;
}m[N];
bool vis[N];
int gg[N],rr[N],yy[N];
void solve(){
	cin>>n>>q;
	map<int,int> b;
	for(int i=1;i<=n;i++) cin>>m[i].a;//魔物攻击力 
	for(int i=1;i<=n;i++){
		cin>>m[i].x;
		b[m[i].x]=i;
	}
	bool f=0;
	for(int i=1;i<=q;i++){
		cin>>gg[i]>>yy[i]>>rr[i];
		if(yy[i]!=yy[i-1]&&i>1) f=1;
	}
	
	for(int i=1;i<=q;i++){
		int fang=1;
		memset(vis,0,sizeof(vis));
		int cnt=0;
		int g=gg[i];
		int y=yy[i];
		int r=rr[i];
		//攻击力 坐标 时长 
		if(y<m[1].x){
			r-=m[1].x-y-1;
			y=m[1].x-1;
		}
		 for(int j=1;j<=r;j++){
		 	if(fang==1) y++;
		 	else y--;
		 	if(b[y]!=0){
		 		if(m[b[y]].a<=g&&vis[y]!=1){
		 			g+=m[b[y]].a;
		 			vis[y]=1;
		 			cnt=0;
				}
				else{
					if(fang==1)
					fang=0;
					else fang=1;
					cnt++;
					if(cnt>=2) break;
				}
			 } 
		 }
		 cout<<g<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		solve();
	}
}
