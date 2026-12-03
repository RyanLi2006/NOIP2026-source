#include<bits/stdc++.h>
#define rep(i,a,b) for(ll i=(a);i<=(b);++i)
#define per(i,a,b) for(ll i=(a);i>=(b);--i)
#define ll long long
#define int long long
//12:41 没力气再调T2了
//正解就是倍增一下就好了 但是我实在不知道我哪里写挂了
//倍增做法写了两个多小时 结果啥都调不出来
//5kb化为0分 
//暴力做法不知道为什么过不了第四个大样例 只有一个数据不对 希望不会被卡掉吧  
//T3也来不及想了 
//退役了 AFO
//ICPC有缘再见 
//luogu:1029576 White_Star_
//有人弄迷惑行为的话把我放上去吧 谢谢你qwq
//12：47 最后13min了
//这是这个OI生涯行将就木的OIer最后的悲歌了 
//12:56不管了交了 再见了qaq…… 
using namespace std;
const int N=5e5+5;
const int M=19+5;
ll n,q,a[N],sa[N],x[N];
ll f[N][M][2];
int g[N][M][2];
ll z=0;
void init(){
	memset(f,0,sizeof(f));
	memset(g,0,sizeof(g));
	rep(i,1,n)
		f[i][0][0]=f[i][0][1]=a[i];
	//0后1前
	//i（还没打掉，下一个就要打掉这个）向前/后打到i+/-2^j面前（还没打）至少要多少攻击力 
	rep(j,1,19)
		rep(i,1,n){
			ll v,da;
			v=i+(1<<(j-1));
			if(v<=n){
				da=sa[v-1]-sa[i-1];
				f[i][j][0]=max(f[i][j-1][0],f[v][j-1][0]-da);
			}else f[i][j][0]=f[i][j-1][0];
			v=i-(1<<(j-1));
			if(v>=0){
				da=sa[i]-sa[v];
				f[i][j][1]=max(f[i][j-1][1],f[v][j-1][1]-da);
			}else f[i][j][1]=f[i][j-1][1];
		}
	x[n+1]=x[n];
	x[0]=x[1];
	rep(i,0,n+1){
		g[i][0][0]=x[i+1]-x[i];
		g[i][0][1]=x[i]-x[i-1];
	}
	rep(j,1,19)
		rep(i,1,n){
			int v=i+(1<<(j-1));
			if(v<=n)g[i][j][0]=g[i][j-1][0]+g[v][j-1][0];
			else g[i][j][0]=g[i][j-1][0];
			v=i-(1<<(j-1));
			if(v>=0)g[i][j][1]=g[i][j-1][1]+g[v][j-1][1];
			else g[i][j][1]=g[i][j-1][1];
		}
	rep(j,1,19)g[1][j][1]=0;
	/*rep(i,1,n){
		rep(j,0,2)
			cout<<f[i][j][1]<<' ';
		cout<<endl;
	}*/
/*
0 1
5 0
0 0 0 0 0
-1 4 10 30 50
*/
}
int L,R;
void solve(){
	cin>>n>>q;
	rep(i,1,n){
		cin>>a[i];
		sa[i]=sa[i-1]+a[i];
	}
	rep(i,1,n)cin>>x[i];
	init();
	rep(i,1,q){
		ll b,yy,r;
		cin>>b>>yy>>r;
		int pos=lower_bound(x+1,x+n+1,yy)-x;
		/*per(j,20,0)
			if(g[pos][j][0]<r){
				pos+=1<<j;
				if(pos>n)pos=n;
			}*/
		//int pos=0;
		//cout<<pos<<endl;
		if(r<x[pos]-yy){
			cout<<b<<' ';
			continue;
		}
		r-=x[pos]-yy;
		L=pos;R=pos;
		ll fa=0;
		if(pos==n){
			cout<<b<<' ';
			continue;
		}
		while(r>0){
			ll p1=pos,r1=r,p2=pos,b2=b;
			//cout<<pos<<endl;
			per(j,20,0)
				if(p1<=n&&p1>=1&&g[p1][j][fa]<=r1){
					r1-=g[p1][j][fa];
					if(fa==0)
						p1=p1+(1<<j);
					else p1=p1-(1<<j);
					p1=max(p1,1ll);
					p1=min(p1,n);
				}
			per(j,20,0)
				if(p2<=n&&p2>=1&&f[p2][j][fa]<=b2){
					b2-=f[p2][j][fa];
					if(fa==0)p2=p2+(1<<j);
					else p2=p2-(1<<j);
					p2=max(p2,1ll);
					p2=min(p2,n);
				}
			//cout<<pos<<' '<<fa<<' '<<p1<<' '<<p2<<endl;
			int nxtp;
			if(fa==0){
				nxtp=min(p1,p2);
				if(p1<p2)
					b+=sa[nxtp]-sa[pos-1];
				else b+=sa[nxtp-1]-sa[pos-1];
				r-=x[nxtp]-x[pos];
				R=nxtp;
			}else{
				nxtp=max(p1,p2);
				b+=sa[pos]-sa[nxtp+1];
				r-=x[pos]-x[nxtp];
				L=nxtp;
			}
			r-=x[R]-x[L];
			if(r<=0)break;
			fa=1-fa;
			pos=nxtp;
			if(pos==n&&fa==0)break;
			if(pos==1&&fa==1)break;
			break;
			//return;
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
int last[N],num[N];
void baoli(){
	//read(n);read(q);
	cin>>n>>q;
	rep(i,1,n)cin>>a[i];
	rep(i,1,n)cin>>x[i];
	rep(i,1,q){
		int b,y,r;
		//read(b);read(y);read(r);
		cin>>b>>y>>r;
		if(y>x[n]){
			cout<<b<<' ';
			continue;
		}
		int nxt=lower_bound(x+1,x+n+1,y)-x;
		int f=0;
		L=nxt-1,R=nxt;
		memset(last,-1,sizeof(last));
		memset(num,0,sizeof(num));
		//vis.reset();
		int cnt=n;
		while(r>=0){
			//cout<<r<<endl;
			if(last[nxt]==b&&num[nxt]>=2)break;
			if(last[nxt]!=b){
				last[nxt]=b;
				num[nxt]=1;
			}else{
				num[nxt]++;
			}
			r-=x[nxt]-y;y=x[nxt];
			if(r<0)break;
			//if(!vis[nxt]){
				if(b>=a[nxt]){
					b+=a[nxt];
					//vis[nxt]=1;
					cnt--;
					if(f==0)nxt++;
					else nxt--;
				}
				else{
					if(f==0){
						R=nxt;
						r-=x[nxt]-x[L];
						nxt=L;
					}
					else{
						L=nxt;
						r-=x[R]-x[nxt];
						nxt=R;
					}
					f=1-f;
				}
			//}
			if(nxt>n)break;
			if(nxt<1)break;
			if(cnt==0)break;
		}
		cout<<b<<' ';
		//if(i!=q)cout<<' ';
	}
	cout<<endl;
}
void solve2(){
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c=0,TEST=1;
	cin>>c>>TEST;
	while(TEST--){
		//if(c==18||c==19)solve2();
		//else 
		if(c>=15)solve();
		else baoli();
	}
	return 0;
}
