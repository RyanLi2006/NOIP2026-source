//freopen!!!!!
#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
#define pb push_back
#define pi pair<int,int>
using namespace std;
const int N=2e3+10;
int pos,c,t,n,q,a[N],w[N],ans;
int vis[N],h[N];//走的次数，是否存活.
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>w[i];
	while(q--){
		for(int i=1;i<=n;i++) vis[i]=0,h[i]=1;
		int b,y,r;//攻击力，坐标，时长
		cin>>b>>y>>r;
		int x=lower_bound(w+1,w+n+1,y)-w-1;//左边是第x个怪
		int f=1;//方向
		while(r>=0){
//			if(f==1){
//				int d=w[x+1]-w[x];
//				if(d>r) break;
//				r-=d;
//				if(!h[x+1]) x++;//直接走
//				if(h[x+1]&&vis[x+1]==2){
//					break;
//				}//走到第三次说明没有打得过的怪了
//				if(b>=a[x+1]){
//					b+=a[x+1];
//					h[x+1]=0;//死
//					x++;//走到下一个怪
//				}
//				else f=-1,vis[x+1]++,r-=d;//回头走消耗时间
//			}
			//if(y==-1e18&&(x==0||x==n+1)) break;
			if(f==1&&x==n) break;
			if(f==-1&&x==1) break;
			int d;
			if(f==1) d=w[x+1]-y;
			else d=y-w[x-1];	
			if(d>r) break;
			r-=d;
		//	cout<<d<<' '<<f<<'\n';//<<r<<' '<<x<<' '<<b<<'\n';
			if(!h[x+f]) x+=f,y=w[x];//直接走
			if(h[x+f]&&vis[x+f]==2){
				break;
			}//走到第三次说明没有打得过的怪了
			if(b>=a[x+f]){
				b+=a[x+f];
				h[x+f]=0;//死
				x+=f;//走到下一个怪
				y=w[x];
			}
			else vis[x+f]++,f*=(-1),r-=d;//回头走消耗时间
			cout<<f<<" "<<r<<' '<<x<<' '<<y<<'\n';
		}
		cout<<b<<' ';
	}
	cout<<'\n';
	return;
}
signed main(){
//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
//big#Surprise@26
/*一个怪最多走两次，不止这么多次的话，就直接退。
 * 
 * 1 1
6 1
5 6 8 5 7 1 
-5 -2 1 4 7 9 
6 0 10 
*/
