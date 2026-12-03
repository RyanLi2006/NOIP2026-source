#include <bits/stdc++.h>
using namespace std;
//big#Surprise@26
//66ccff
inline void read(){}
template<typename T,typename... R>
inline void read(T& x,R&... oth){
	x=0;T f=1;
	char c=getchar();
	while (c<'0' || c>'9'){
		if (c=='-') f=-1;
		c=getchar();
	}
	while (c>='0' && c<='9') x=(x<<3)+(x<<1)+(c&15),c=getchar();
	x=x*f;
	read(oth...);
	return;
}

/*
9:44
我爱死特殊性质了 
一个O(nq)做法是每次暴力模拟上面的过程，维护两个指针
B性质：考虑到每次攻击力必定增加，至多增加30次所以可以暴力做
C性质：都必定从最开始开始，二分即可
上面那些就60pts了
思考正解ing
10:00
还不会正解，先写暴力吧，暴力的做法总的来说就是带着询问跑一遍 
怎么二维限制啊，好像这个玩意错掉了 
11:01
这暴力我怎么都调不出来了 
11:24
nq调出来了 36pts
我打算先看看后两题，再回来写BC性质 
12:13 
这个B性质怎么调不出来了，总是小一点，可恶啊 
破案了，二分的r和全局的重复了 
12:33
B性质过了，现在48pts
12：44
C性质也过了，好！
总分160pts 

OI是一技九运的比赛，看来我的运气不怎么好
最后一次NOIP，以160pts退场
我想象中的光辉，没有来到，厄里斯并没有来找我
不过，也好

白鸟归去，览尽了千霄灯火
来起舞吧，来看我和省队之间的队凡中线
我要回归whk了，此行山遥路远，道阻且艰 
若还想与我相见，就来我的梦里边 

——Kayisama（洛谷同名） 
*/
#define int long long
const int maxn=1e6+5;
int C,T;
int n,q;
int a[maxn],sa[maxn];
int x[maxn];
int mn[maxn];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(C,T);
	while (T--){
		read(n,q);
		for (int i=1;i<=n;i++) read(a[i]);
		for (int i=1;i<=n;i++) read(x[i]);
		x[n+1]=x[n],a[n+1]=0;x[0]=-1e18;
		for (int i=1;i<=n;i++) sa[i]=a[i]+sa[i-1];
		for (int i=1;i<=n;i++) mn[i]=max(mn[i-1],a[i]-sa[i-1]);
		mn[n+1]=LLONG_MAX;
		while (q--){
			int b,y,r;read(b,y,r);
			int p;
			if (y<x[1]) p=1;
			else if (y>x[n]) p=n+1;
			else p=lower_bound(x+1,x+1+n,y)-x;
			if (r<abs(x[p]-y)){
				printf("%lld ",b);
				continue;
			}
			r-=abs(x[p]-y);
			if (C>=15 && C<=17){
				int l=1,R=n;
				while (l<R){
					int mid=(l+R+1)>>1;
					if (x[mid]-x[1]<=r) l=mid;
					else R=mid-1; 
				}
				int L=1;R=n+1;
				while (L<R){
					int mid=(L+R)>>1;
					if (mn[mid]<=b) L=mid+1;
					else R=mid; 
				}
				b+=sa[min(L-1,l)];
				printf("%lld ",b);
				continue;
			}
			int ptr[4]={p-1,0,p,0};
			int fac=1,now=x[p];
			for (;;){
				int pf=ptr[fac+1]; 
				//printf("**%lld %lld**\n",ptr[0],ptr[2]);
				if (abs(x[pf]-now)>r) break;
				r-=abs(x[pf]-now),now=x[pf];
				//putchar('a');
				//printf("##%lld %lld##\n",b,a[pf]);
				if (b>=a[pf]) b+=a[pf],ptr[fac+1]+=fac;
				else fac*=-1;
				if (C>=10 && C<=12){
					if (b>=30){
						//printf("**%lld**\n",fac);
						if (fac==1){
							int l=pf,R=n;
							while (l<R){
								int mid=(l+R+1)>>1;
								if (x[mid]-now<=r) l=mid;
								else R=mid-1; 
							}//printf("**%lld**\n",l);
							b+=sa[l]-sa[pf];
						}else{
							int l=1,R=pf;
							while (l<R){
								int mid=(l+R)>>1;
								if (now-x[mid]>r) l=mid+1;
								else R=mid; 
							}
							b+=sa[pf-1]-sa[l-1];
						}
						break;
					}
				}
				if (b<a[ptr[2]] && b<a[ptr[0]]) break;
				if (fac==1 && ptr[2]>n) break;
				if (fac==-1 && ptr[0]<=0) break;
			} 
			printf("%lld ",b);
		}
		putchar('\n');
	}





	return 0;
}
/*
1 1
6 6
19 18 9 15 22 16
-273529667 -273529664 -273529661 -273529658 -273529655 -273529652
24 -273529665 3
24 -273529665 4
24 -273529665 5
24 -273529665 1000000000000000
7 -273529668 692037645699335
935124581 -273529651 499984989277646

*/
