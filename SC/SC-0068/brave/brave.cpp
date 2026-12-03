#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e5+5;
int a[N],p[N],sum[N],maxx[N];

inline int read(){
	int s=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-') f=-1;ch=getchar();}
	while(isdigit(ch)) s=(s<<3)+(s<<1)+(ch^48),ch=getchar();
	return s*f;
}

inline int get(int x,int y){return sum[y]-sum[x-1];}

signed main(){
//	system("fc brave.out brave7.ansx");return 0;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;cin>>c>>t;
//	int NUM=147; 
	for(int _=1;_<=t;_++){
		int n,q,maxn=0;cin>>n>>q;
		for(int i=1;i<=n;i++) a[i]=read(),maxn=max(maxn,a[i]);
		for(int i=1;i<=n;i++) p[i]=read();
//		if(_==NUM){
//			cerr<<n<<" "<<q<<"\n";
//			for(int i=1;i<=n;i++) cerr<<a[i]<<" ";cerr<<"\n";
//			for(int i=1;i<=n;i++) cerr<<p[i]<<" ";cerr<<"\n";
//		}
//		cerr<<n<<" "<<q<<"\n";
//		for(int i=1;i<=n;i++) cerr<<a[i]<<" ";cerr<<"\n";
//		for(int i=1;i<=n;i++) cerr<<p[i]<<" ";cerr<<"\n";
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		int sumx=0;
		for(int i=1;i<=n;i++){
			int now=(a[i]-sumx);
			sumx+=a[i];
			maxx[i]=max(maxx[i-1],now);
		}
		while(q--){
			int x=read(),pl=read(),tim=read();
			if(pl<p[1]){//C 性质 
				/*
				maxx 中记录了走到每一个点需要的初始攻击力
				所以直接二分就好了 
				*/
				int dis=p[1]-pl;
				if(tim>=dis && x>=maxx[1]){//开始二分 
					int l=1,r=n;
					while(l<r){
						int mid=((l+r+1)>>1);
						int Dis=p[mid]-pl;
						if(tim>=Dis && x>=maxx[mid]) l=mid;
						else r=mid-1;
					}
					cout<<x+get(1,l)<<" ";
				}else cout<<x<<" ";//第一步都走不完
			}else{//O(num q) 暴力，num 是战斗次数，即优化后的暴力 
				/*
				op 是朝向，1 为右，-1 为左 
				last 记录上次是否失败，因为连续失败两次后就没有必要继续算了 
				*/
//				if(_==NUM) cerr<<x<<" "<<pl<<" "<<tim<<"\n";
				if(pl>p[n]){
					cout<<x<<" ";
//					if(_==NUM) cerr<<x<<" ";
					continue;
				}
				bool last=0;int op=1;
				//先找到下一个点
				int px=lower_bound(p+1,p+n+1,pl)-p;
				int dis=p[px]-pl,L,R;
				if(tim>=dis){
					tim-=dis;pl=px;//走到第一个点 
					if(x>=a[px]) x+=a[px],L=px-1,R=px+1;
					else op=-1,last=1,L=px-1,R=px;
//					cerr<<" "<<L<<" "<<R<<" ";
					//在 x 最大前一直暴力，最大后二分看能走多远 
					while(x<maxn){
						if(L==0 && op==-1) break;
						if(R==n+1 && op==1) break;
						if(op==1){//往右走 
							int dis=p[R]-p[pl];
//							cerr<<R<<" ";
							tim-=dis;pl=R;
							if(tim<0) break;
							if(x>=a[pl]) x+=a[pl],last=0,R++;
							else{
								if(last) break;//连续失败两次，后面不用看了
								else last=1; 
								op=-1;
							}
						}else{//往左走 
							int dis=p[pl]-p[L];
//							cerr<<L<<" ";
							tim-=dis,pl=L;
							if(tim<0) break;
							if(x>=a[pl]) x+=a[pl],last=0,L--;
							else{
								if(last) break;//连续失败两次，后面不用看了
								else last=1; 
								op=1;
							}
						}
					}
//					cerr<<x<<"\n";
					if(x>=maxn){//可以一路平推，二分能走多远 
						if(op==1){//往右走
							if(tim>=(p[R]-p[pl]) && R!=n+1){//可以走，进行二分			
								int l=R,r=n;
								while(l<r){
									int mid=((l+r+1)>>1);
									if(p[mid]-p[pl]<=tim) l=mid;
									else r=mid-1;
								}
								x+=get(pl+1,l);
							}
						}else{//往左走 
							if(tim>=(p[pl]-p[L]) && L!=0){//可以走，进行二分 
								int l=1,r=L;
								while(l<r){
									int mid=((l+r)>>1);
									if(p[pl]-p[mid]<=tim) r=mid;
									else l=mid+1;
								}
								x+=get(l,pl-1);
							}
						}
					}
					cout<<x<<" ";
//					if(_==NUM) cerr<<x<<" ";
				}else{//第一步都走不完
					cout<<x<<" ";
//					if(_==NUM) cerr<<x<<" ";
				}
			}
		}
		puts("");
	}
	return 0;
}
/*
感觉本质简单题，但我不会
直接开始拼包吧

首先把距离的前缀和预处理一下，O(nq) 是非常平凡的
然后 B 性质就是保证最多打 30 只怪，随后就一路平推，所以 O(30 q) 是很简单的

C 性质一直从 1 开始，那就是第一次打不过就倒闭了吧，应该也不难写

T2 60 分，我已心满意足 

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
5 4 10 27 9 22
-2228649 -2228636 -2228627 -2228619 -2228615 -2228606
5 -2228668 582
27 -2228661 402
7 -2228634 521
23 -2228648 576
6 -2228599 971
10 -2228587 944

0 1
6 6
1 30 1 2 1 1
-6 -4 -2 0 2 4
2 -1 2
2 -1 3
2 -1 4
1 -1 1000
2 -1 1000
3 -1 1000

0 1
6 6
8 1 2 8 1 1
-6 -4 -2 0 2 4
4 -3 1
4 -3 1
4 -3 2
3 -3 1000
4 -3 1000
5 -3 1000

0 1
6 1
8 1 2 8 1 1
-6 -4 -2 0 2 4
3 -3 1000
*/