#include<bits/stdc++.h>
#define int long long
#define debug cout<<"debug"<<endl;
#define endl '\n'
//#define MOD (1000000007);
using namespace std;
const int MAXN=5e5+10;
const int INF=1e18;
int c,T;
int n,q,a[MAXN],x[MAXN];
int st1[20][MAXN],st2[20][MAXN],pre[MAXN],suf[MAXN],lg2[MAXN];
inline int query1(int l,int r){
	int o=lg2[r-l+1];
	return max(st1[o][l],st1[o][r-(1<<o)+1]);
}
inline int query2(int l,int r){
	int o=lg2[r-l+1];
	return max(st2[o][l],st2[o][r-(1<<o)+1]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
//	if(c<=9){
//		while(T--){
//			cin>>n>>q;
//			for(int i=1;i<=n;++i) cin>>a[i];
//			for(int i=1;i<=n;++i) cin>>x[i];
//			for(int i=1;i<=q;++i){
//				int b,y,s;
//				cin>>b>>y>>s;
//				int cur=lower_bound(x+1,x+n+1,y)-1;
//				int L=cur,R=cur,dir=1;
//				while(s>0){
//					if(dir==1&&a[cur+dir]>b){
//						s-=x[cur+dir]-y;
//						dir=-dir;
//						s-=x[cur+dir]-x[L];
//						R=cur+dir;
//						cur=L+1;
//					}
//					else{
//						
//					}
//				}
//			} 
//		}
//	}
	lg2[1]=0;
	for(int i=2;i<=5e5+1;++i){
		lg2[i]=lg2[i>>1]+1;
	}
	while(T--){
		cin>>n>>q;
		suf[n+1]=0; 
		for(int i=1;i<=n;++i){
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
		}
		for(int i=n;i>=1;--i){
			suf[i]=suf[i+1]+a[i];
		}
		a[n+1]=INF;
		a[0]=INF;
		for(int i=1;i<=n;++i){
			cin>>x[i];
		}
		x[n+1]=INF;
		x[0]=-INF;
		for(int i=0;i<=n;++i){
			st1[0][i]=a[i+1]-pre[i];
		}
		for(int i=1;i<=n+1;++i){
			st2[0][i]=a[i-1]-suf[i];
		}
		for(int i=1;i<=lg2[n+1];++i){
			for(int j=0;j<=n-(1<<i)+1;++j){
				st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<(i-1))]);
			} 
		}
		for(int i=1;i<=lg2[n+1];++i){
			for(int j=1;j<=n+1-(1<<i)+1;++j){
				st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<(i-1))]);
			} 
		}
		for(int i=1;i<=q;++i){
			int b,y,s;
			cin>>b>>y>>s;
			int cur=lower_bound(x+1,x+n+1,y)-x-1;
			int dir=1,L=cur,R=cur+1,lastL=cur+1,lastR=cur;
			while(s>0){
//				cout<<"cur"<<cur<<endl; 
				if(dir==1){
					int l=cur,r=n,res=n+1;
//					cout<<b-pre[cur]<<' '<<query1(cur,cur)<<endl;
					while(l<=r){
						int mid=(l+r)>>1;
						if(query1(cur,mid)>b-pre[cur]){
							res=mid;
							r=mid-1;
						}
						else l=mid+1;
					}
					if(res<=n)++res;
//					cout<<res<<endl;
					if(x[res]-y>s){
						res=upper_bound(x+1,x+n+1,y+s)-x;
						s=0;
					}
					b+=pre[res-1]-pre[cur];
					s-=x[res]-y;
					s-=x[res]-x[L+1];
					y=x[L+1];
					R=res;
					dir=-dir;
					cur=L+1;
				}
				else{
					int l=1,r=cur,res=0;
					while(l<=r){
						int mid=(l+r)>>1;
						if(query2(mid,cur)>b-suf[cur]){
							res=mid;
							l=mid+1;
						}
						else r=mid-1;
					}
					if(res>=1)--res;
//					cout<<res<<endl;
					if(y-x[res]>s){
						res=lower_bound(x+1,x+n+1,y-s)-x-1;
						s=0;
					}
					b+=suf[res+1]-suf[cur];
					s-=y-x[res];
					L=res;
					dir=-dir;
					s-=x[R-1]-x[res];
					cur=R-1;
					y=x[R-1];
				}
				if(R==n+1||L==0) break;
				if(dir==1&&L==lastL&&R==lastR) break;
				lastL=L,lastR=R;
			}
			cout<<b<<' ';
		}
		cout<<endl;
	} 
	return 0;
}
/*
uid:511811
hyw
感觉状态不是很好
YQF保佑
GH保佑
怎么还折返
肚子超级痛 
不是我服了这个厕所。。。
只有一个门有锁而且空间小的离谱
 雨纷纷~
 旧故里草木深~ 
 后面忘了 
 怎么这么难调
 12:25
 fc怎么这么慢
 不是哥们我程序跑1.1s你fc跑1min？？？？？
 当你的天空突然下起了雨
 那是我在为你炸乌云
 test6显示有差异但输出了滚木
 我们不管他
 可能ans文件有特殊字符？
 test10 fc跑了2min了哥们 
 哥们太吓人了
 这把废了呀。算了先去打暴力
 T2太难写了！！！！！ 
1 6
30
0
30 -1000 999
30 -1000 1000
30 -1001 1000
29 -1000 1000
30 -1000 1000
31 -1000 1000

5 5 5 4 5 6
*/

