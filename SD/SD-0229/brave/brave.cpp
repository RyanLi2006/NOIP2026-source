//brave.cpp

/*
这道题的部分分非常充足，还给了测试点编号，果断考虑开始拼包 

测试点1~9 
算一下直接模拟的复杂度，每个点最多经过两次，除非陷入死循环。所以直接模拟是单次O(n)的，总时间复杂度为O(N*Q)。 
然后就能过掉36分

特殊性质B
因为a[i]的范围都很小，所以预测有效的行走次数不会太多
考虑在暴力里加入一些特判，例如它大于之后/之前的每一个数，那么就直接全部走掉
注意判断时间是否可行 

特殊性质C
每次都从最左边的开始打，那么只要遇到一个无法通过的就永远无法通过。预处理一个前缀和，二分一下即可 <=O(QlogN) （积的和<=和的积） 
具体地，二分第一个满足 atk+(a[1]+...+a[k])<a[k+1]的位置，则能获得的攻击力为s0+s[k]。这个能二分吗？不确定

换一种想法：前缀和数组为sum，则atk+s[mid]<a[mid+1]，即atk<a[mid+1]-s[mid]，可以考虑存储下a[mid+1]-s[mid]的值，排序，如果一样下标靠前的在先
然后二分找到第一个atk<a[mid+1]-s[mid]的位置即可 
注意和时间作比较，如果时间不够，就二分当前时间内最多能走到哪里 


*/

#include<bits/stdc++.h>
using namespace std;
template<typename T> void rd(T&x){
	x=0;int f=1;char c=getchar();
	while(c<'0'||c>'9'){ if(c=='-')f=-1; c=getchar(); }
	while(c>='0'&&c<='9'){ x=(x<<1)+(x<<3)+(c^48),c=getchar(); }
	x*=f;
}
int st[30],top;
template<typename T> void put(T x){
	T n=x; top=0;
	while(n){
		st[++top]=n%10,n/=10;
	}
	while(top) putchar(st[top--]+'0');
	putchar(' ');
}
typedef long long ll;
const int N=5e5+7;

int C,T;

struct C15{
	ll val; int pos; //val=a[pos+1]-sa[pos]
	bool operator<(const C15 &p)const{
		if(val!=p.val) return val<p.val;
		return pos<p.pos;
	}
}no[N];

void solve()
{
	ll maxa=0;
	int n,q; rd(n),rd(q);
	vector<ll> a(n+2),x(n+2),sa(n+2);
	for(int i=1;i<=n;i++)rd(a[i]),sa[i]=sa[i-1]+a[i],maxa=max(maxa,a[i]);
	for(int i=1;i<=n;i++)rd(x[i]);
	a[0]=0,x[0]=-1e9-7,a[n+1]=0,x[n+1]=1e9+7,sa[n+1]=sa[n]+a[n+1]; //防止边界情况 
	
	if(C>=15&&C<=17){
		for(int i=1;i<=n;i++) no[i]={a[i+1]-sa[i],i};
		no[n+1]={2e18,n};
		sort(no+1,no+n+1+1);
	}
	
	while(q--){
		ll atk,now,tmax; rd(atk),rd(now),rd(tmax); //初始攻击力、初始坐标、最大时长
		//3353077 -999446531 12988715
		if(C<=9){ //可以直接暴力 
			int r=lower_bound(x.begin()+1,x.end(),now)-x.begin(); //当前向右将要走到的结点
			int l=r-1; //当前向左将要走到的结点
			ll tim=0;  //消耗的总时间 
			//错误点：不管是否击败，都必须先走到对应的怪物处 
			while(tim<=tmax){
				//先尝试向右走
				while(r<=n){
					tim+=x[r]-now;
					now=x[r];
					if(atk<a[r]||tim>tmax) break; //打不过 or 说明时间已经没了 
					atk+=a[r]; //注意先看时间，后加攻击力 
					r++;
//					cerr<<now<<' '<<tim<<' '<<r<<atk<<'\n';
				}
				if(tim>tmax||r==n+1) break; //时间到 or 已经走出去了 
				
				//再尝试向左走 
				while(l>=1){
					tim+=now-x[l];
					now=x[l];
					if(atk<a[l]||tim>tmax) break;
//					cerr<<now<<' '<<tim<<'\n';
					atk+=a[l];
					l--;
					
				}
				if(tim>tmax||l==0) break;
				
				if(atk<a[l]&&atk<a[r]) break; //走不动了 
			}
			put(atk);
		}
		else if(C>=15&&C<=17){ //特殊性质C 
			if(atk<a[1]){
				put(atk);
			}
			else if(atk>sa[n]){
				put(atk+sa[n]);
			}
			else{
				int l=1,r=n+1,k=-1; //二分最靠左的atk<no[k].val 
				while(l<=r){
					int mid=(l+r)>>1;
					if(atk<no[mid].val) k=mid,r=mid-1;
					else l=mid+1;
				}
				k=no[k].pos; //转化为原数组中的下标 
//				cerr<<"k:"<<k<<' '<<x[k]<<' '<<now<<' '<<tmax<<'\n';
				//此时走到的位置为k
				if(x[k]-now<=tmax){ //如果时间允许就直接输出 
					put(atk+sa[k]); 
				}else{
					//否则，二分出k以内的最大的ans，满足x[ans]-now<=tmax
					int l=1,r=k,ans=-1;
					while(l<=r){
						int mid=(l+r)>>1;
						if(x[mid]-now<=tmax) ans=mid,l=mid+1;
						else r=mid-1; 
					} 
//					cerr<<"ans:"<<ans<<'\n';
					if(ans==-1) put(atk);
					else put(atk+sa[ans]);
				}
			}
			
		}
		else{
			//优化：一旦a[i]==30直接进入无敌状态。注意要找准第一个a[i]>=30的位置，然后不改变方向一直走，直到时间不够。时间可以用二分处理 
			int flag=0;
			int r=lower_bound(x.begin()+1,x.end(),now)-x.begin(); //当前向右将要走到的结点
			int l=r-1; //当前向左将要走到的结点
			ll tim=0;  //消耗的总时间 
			while(tim<=tmax){
				//先尝试向右走
				while(r<=n){
					tim+=x[r]-now;
					now=x[r];
					if(atk<a[r]||tim>tmax) break; //打不过 or 说明时间已经没了 
					atk+=a[r]; //注意先看时间，后加攻击力 
					
					if(atk>=maxa){ //此时无敌，可以从当前的r开始一直走。二分最后一个tim+x[mid]-now<=tmax的位置 
						int ll=r,rr=n,ans=-1;
						while(ll<=rr){
							int mid=(ll+rr)>>1;
							if(tim+x[mid]-now<=tmax) ans=mid,ll=mid+1;
							else rr=mid-1;
						}
						if(ans==-1) put(atk);
						else put(atk+sa[ans]-sa[r]);
						tim=tmax+5; flag=1; break;
					}
					
					r++;
//					cerr<<now<<' '<<tim<<' '<<r<<atk<<'\n';
				}
				if(tim>tmax||r==n+1) break; //时间到 or 已经走出去了 
				
				//再尝试向左走 
				while(l>=1){
					tim+=now-x[l];
					now=x[l];
					if(atk<a[l]||tim>tmax) break;
//					cerr<<now<<' '<<tim<<'\n';
					atk+=a[l];
					
					if(atk>=maxa){ //从当前的l开始一直向左走。二分最靠前的tim+now-x[mid]<=tmax的位置 
						int ll=1,rr=l,ans=-1;
						while(ll<=rr){
							int mid=(ll+rr)>>1;
							if(tim+now-x[mid]<=tmax) ans=mid,rr=mid-1;
							else ll=mid+1;
						}
						if(ans==-1) put(atk);
						else put(atk+sa[l-1]-sa[ans-1]);
						tim=tmax+5; flag=1; break;
					}
					
					l--;
				}
				if(tim>tmax||l==0) break;
				
				if(atk<a[l]&&atk<a[r]) break; //走不动了 
			}
			if(!flag) put(atk);
		}
	}
	putchar('\n'); //29行 
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	rd(C),rd(T); while(T--)solve();
	return 0;
}

//fc brave2.ans brave.out

/*
15 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2
*/

/*
0 1
6 1
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 2
Output:27 27 27 27 28 29
*/
