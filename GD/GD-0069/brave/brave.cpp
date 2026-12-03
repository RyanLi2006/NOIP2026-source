#include<bits/stdc++.h>
using namespace std;
template<typename T> inline void read(T &x){
	x=0;
	T w=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-') w=-1;
		c=getchar();
	}
	while(isdigit(c)) x=(x<<1)+(x<<3)+(c^48),c=getchar();
	x*=w;
}
template<typename T> inline void write(T x){
	if(x<0) putchar('-'),x=(~x)+1;
	if(x>9) write(x/10);
	putchar(x%10^48);
}
typedef long long ll;
const int N=5e5+10;
int n,q;
int nxt[N][40],lst[N][40];
int cnt_n[N],cnt_l[N];
ll a[N],x[N];
ll pre[N],suc[N];
void solve(){
	read(n),read(q);
	for(int i=1;i<=n;++i) read(a[i]);
	for(int i=1;i<=n;++i) read(x[i]);
	for(int i=1;i<=n;++i) pre[i]=pre[i-1]+a[i];
	suc[n+1]=0;
	for(int i=n;i>=1;--i) suc[i]=suc[i+1]+a[i];
	cnt_n[n+1]=0;
	nxt[n+1][0]=n+1;
	for(int i=n;i>=1;--i){
		nxt[i][0]=i;
		if(i==n) nxt[i][cnt_n[i]=1]=n+1;
		else{
			cnt_n[i]=0;
			ll sum=a[i];
			int tmp=-1;
			while(tmp<cnt_n[i+1]){
				++tmp;
				sum=pre[nxt[i+1][tmp]-1]-pre[i-1];
				if(sum<a[nxt[i+1][tmp]]||nxt[i+1][tmp]==n+1) nxt[i][++cnt_n[i]]=nxt[i+1][tmp];
			}
		}
	}
	for(int i=1;i<=n;++i){
		lst[i][0]=i;
		if(i==1) lst[i][cnt_l[i]=1]=0;
		else{
			cnt_l[i]=0;
			ll sum=a[i];
			int tmp=-1;
			while(tmp<cnt_l[i-1]){
				++tmp;
				sum=suc[lst[i-1][tmp]+1]-suc[i+1];
				if(sum<a[lst[i-1][tmp]]||lst[i-1][tmp]==0) lst[i][++cnt_l[i]]=lst[i-1][tmp];
			}
		}
	}
//	for(int i=1;i<=n;++i){
//		for(int j=0;j<=cnt_n[i];++j) cerr<<nxt[i][j]<<" ";
//		cerr<<"\n";
//	}
//	cerr<<"\n";
//	for(int i=1;i<=n;++i){
//		for(int j=0;j<=cnt_l[i];++j) cerr<<lst[i][j]<<" ";
//		cerr<<"\n";
//	}
//	cerr<<"\n";
	for(int z=1;z<=q;++z){
		ll b,y,R;
		read(b),read(y),read(R);
		int pos=upper_bound(x+1,x+n+1,y)-x;
//		cerr<<"*"<<pos<<"\n";
		if(pos==n+1||x[pos]-y>R){
//			cerr<<"GDS\n";
			write(b);
			if(z<q) putchar(' ');
			continue;
		}
		R-=(x[pos]-y);
		bool tp=1;
		int pl=0,pr=0;
		bool fl=1,used=1;
//		cerr<<"GDSG\n";
		while((lst[pos-1][pl]>0||tp==1)&&(nxt[pos][pr]<n+1||tp==0)&&(b>=a[nxt[pos][pr]]||b>=a[lst[pos-1][pl]])){
			int dl=lst[pos-1][pl],dr=nxt[pos][pr];
			if(!used&&x[dr]-x[dl]>R){
//				cerr<<"dp\n";
				fl=0;
				break;
			}
			if(!used) R-=(x[dr]-x[dl]);
			else used=0;
			if(tp){	
				while(pr<cnt_n[pos]&&b>=a[nxt[pos][pr]]){
					ll ds=x[nxt[pos][pr+1]]-x[nxt[pos][pr]];
					if(nxt[pos][pr+1]==n+1||ds>R){
//						cerr<<"GG\n";
						fl=0;
						int l=nxt[pos][pr],r=nxt[pos][pr+1]-1,ans=0;
						while(l<=r){
							int mid=(l+r>>1);
							if(x[mid]-x[nxt[pos][pr]]<=R) ans=mid,l=mid+1;
							else r=mid-1;
						}
//						cerr<<ans<<"\n";
						b+=pre[ans]-pre[nxt[pos][pr]-1];
						break;
					}
					R-=ds;
					b+=pre[nxt[pos][pr+1]-1]-pre[nxt[pos][pr]-1];
					++pr;
				}
				tp^=1;
			}
			else{
				while(pl<cnt_l[pos-1]&&b>=a[lst[pos-1][pl]]){
//					cerr<<"*TT\n";
					ll ds=x[lst[pos-1][pl]]-x[lst[pos-1][pl+1]];
					if(lst[pos-1][pl+1]==0||ds>R){
						fl=0;
						int l=lst[pos-1][pl+1]+1,r=lst[pos-1][pl],ans=0;
						while(l<=r){
							int mid=(l+r>>1);
							if(x[lst[pos-1][pl]]-x[mid]<=R) ans=mid,r=mid-1;
							else l=mid+1;
						}
						b+=suc[ans]-suc[lst[pos-1][pl]+1];
						break;
					}
					R-=ds;
					b+=suc[lst[pos-1][pl+1]+1]-suc[lst[pos-1][pl]+1];
					++pl;
				}
				tp^=1;
			}
//			cerr<<pl<<" "<<pr<<"\n";
//			cerr<<"GDSg\n";
			if(!fl) break;
		}
//		putchar('&');
		write(b);
		if(z<q) putchar(' ');
	}
	putchar('\n');
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int cid;
	read(cid);
	int T;
	read(T);
	while(T--) solve();
	return 0;
}
/*
0 1
10 1
1 10 4 4 7 4 10 2 8 6 
-9 -4 4 8 21 32 39 47 62 64 
6 9 37

ans:24
my :14

0 1
3 6
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2


0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 6
2   1  1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000

ans:2 2 2 2 2 3
my :1 1 1 2 2 3 
3 1
17 12 100 4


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


每次能够到达的，是对差分的一个限制极值

注意到一个性质，就是每次一转向回来，如果成功地干掉了，那么自身的价值至少会比上一次翻一倍

也就是说如果我们直接暴力跳的话跳的段数是 log 级别的

因此我们可以得到一个 q log V log n 的做法 

log V 的瓶颈是不能够消去的，因为我们还要考虑 r

因此我们考虑如何消去 log n

log n 的瓶颈在哪呢 ？

显然在于我们每次都要找到最远的跳跃点 

这个东西甚至需要线段树上二分

所以我们每条跳一段，就需要一次 log n 的寻找

难道说我们可以省去？

于是有一个想法，考虑预处理出灭个位置的跳跃。

因为跳跃段数是 log 级别的，我们直接考虑预处理出每个位置能够跳跃的最远两端位置

在更新 log 个至后必定能够跳完所有

然后查询时直接考虑是否能够就 OK 了？

但是这样预处理的复杂度也不小。

那我是不是可以直接预处理出每个点在某个值的情况下向后跳的最大位置？

反正现在我们要做的是如何在 O(1) 内找到一个能够跳跃的位置

然后显然每次限制的位置是一个单调递增的序列。

能不能预处理啊哎呀

哎我们发现向后跳的一个值也是 log V 级别的。 

于是我们考虑预处理出每个位置的一个值的跳到的两边断电，查询时考虑一些判断条件就行了， 

对于后跳域，可以建树，然后直接暴力跳就行了。

这样均摊下来是 (n+q)/log V 的！ 

不对啊，现在我们找到的 nxt 是第一个大于等于的，如果直接跳是 O(n) 的啊

 
*/
