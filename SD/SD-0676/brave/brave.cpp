#include<bits/stdc++.h>
#define ll long long
#define up(_i,_l,_r) for(auto _i=(_l);_i<=(_r);_i++)
#define dn(_i,_r,_l) for(auto _i=(_r);_i>=(_l);_i--)
#define _ fprintf(stderr,"[Line %04d] ",__LINE__)
#define pf(...) do{_;printf(__VA_ARGS__);}while(0);
using namespace std;
const int N=1e6+5,M=2e5+5;
const int mod=1e9+7,inf=1e9;
int C,T;
int n,q;
ll a[N],p[N];
ll ld[N],rd[N];
ll b[N],pos[N],t[N];//攻击力 开始位置 持续时间 
pair<ll,ll> lsh[N];
int cnt=0;
namespace NQ{
	ll sum[N];
	void solve(){
//		up(i,1,cnt) pf("%lld %lld\n",lsh[i].first,lsh[i].second);
//		dn(i,cnt,1) sum[i]=sum[i+1]+a[i];
		up(nw,1,q){
			int lb=1,rb=cnt,st=0;
			while(lb<=rb){
				int mid=(lb+rb)>>1;
				if(lsh[mid].first==pos[nw]){
					st=mid;
					break;
				}
				if(lsh[mid].first>pos[nw]) rb=mid-1;
				else lb=mid+1;
			}
//			if(b[nw]>maxn){
//				printf("%lld\n",b[nw]+sum[st]);
//				continue;
//			}
			int l=st,r=st,fx=1;//打败的区间，方向 
			int lstl=-1,lstr=-1;
			while(l>=1&&r<=cnt){
//				pf("%lld %lld %lld\n",l,r,fx);
				if(fx==1){
					while(r<cnt&&rd[r]<=t[nw]){
						t[nw]-=rd[r];
						if(lsh[r+1].second<=b[nw]){
							b[nw]+=lsh[r+1].second; 
							r++;
						}else{
							fx=0;
							break;
						}
					}
					if(r==cnt&&fx==1) break;
					if(rd[r]>t[nw]) break;
					if(t[nw]>=lsh[r+1].first-lsh[l].first){
						t[nw]-=lsh[r+1].first-lsh[l].first;
					}else break;
				}else{
//					pf("%lld %lld\n",ld[l],t[nw]);
					while(l>1&&ld[l]<=t[nw]){
						t[nw]-=ld[l];
						if(lsh[l-1].second<=b[nw]){
							b[nw]+=lsh[l-1].second;
							l--;
						}else{
							fx=1;
							break;
						}
					}
					if(l==1&&fx==0) break;
					if(ld[l]>t[nw]) break;
					if(t[nw]>=lsh[r].first-lsh[l-1].first){
						t[nw]-=lsh[r].first-lsh[l-1].first;
					}else break;
				}
				if(lsh[l-1].second>b[nw]&&lsh[r+1].second>b[nw]) break;
			} 
			printf("%lld ",b[nw]);
		}
		puts("");
	}
}
namespace xz_C{
	ll sum[N],c[N],maxc[N];
	void solve(){
		memset(sum,0,sizeof sum);
		memset(maxc,0,sizeof maxc);
		memset(c,0,sizeof c);
		up(i,1,n) sum[i]=sum[i-1]+a[i];
		maxc[0]=-1e18;
		up(i,1,n) c[i]=a[i]-sum[i-1],maxc[i]=max(maxc[i-1],c[i]);
//		up(i,1,n) printf("%lld ",sum[i]);puts("");
		up(nw,1,q){
			int lb=0,rb=n;
			while(lb<rb){
//				pf("%d %d\n",lb,rb);
				int mid=(lb+rb+1)>>1;
				if(p[mid]-pos[nw]<=t[nw]&&b[nw]>=maxc[mid]) lb=mid;
				else rb=mid-1;
			}
			printf("%lld ",sum[lb]+b[nw]);
		}
		puts("");
	}
}
void Main(){
	scanf("%d%d",&n,&q);
	cnt=0;
	up(i,1,n) scanf("%lld",a+i);
	up(i,1,n) scanf("%lld",p+i),lsh[++cnt]={p[i],a[i]};
	up(i,1,q){
		scanf("%lld%lld%lld",b+i,pos+i,t+i);
		lsh[++cnt]={pos[i],0};
	}
	sort(lsh+1,lsh+cnt+1);
	cnt=unique(lsh+1,lsh+cnt+1)-lsh-1;
	up(i,2,cnt) ld[i]=lsh[i].first-lsh[i-1].first;
	up(i,1,cnt-1) rd[i]=lsh[i+1].first-lsh[i].first;
	if(C>=15&&C<=17){
		xz_C::solve();
		return;
	}
	NQ::solve();
	return;
}
/*
15 1
5 2
3 5 100 1 3
-3 -1 0 3 5
3 -4 4
2 -5 100

ans: 11 2

T2题意：数轴上有若干怪兽，每只怪兽有攻击力；多组询问，每次询问一组(b,pos,t)表示从pos开始，攻击力为b，挑战持续t秒，
先向右打怪，如果怪兽攻击力<=我们攻击力，攻击力增加，打败这个怪兽；如果怪兽攻击力>我们攻击力，调转方向，没有打败怪兽
每次查询跑完t秒后，剩余的攻击力 
首先打败的怪兽肯定是个区间，多打败的一个怪兽肯定是左右两端其中一个
我们可以对怪兽坐标离散化，每次查询先看看从哪里开始，距离两边多远 
O(nq)是简单的，模拟即可，模拟一次复杂度O(n) 
为了方便写代码，可以在所有开始的地方也加入一个攻击力为0的怪兽，这样不影响最终答案
我写完O(nq)了，接着想
如果一个人打败了[l,r]的区间，他的战斗力是b+sum[r]-sum[l-1]，能打败怪兽r+1当且仅当b+sum[r]-sum[l-1]>=a[r+1]
能打败l-1当且仅当b+sum[r]-sum[l-1]>=a[l-1] 
算了还是想部分分吧
性质C是所有人都从最左端开始往右打怪兽，即打败的是前缀
那么，只要遇到一个怪兽比他强，直接输出就行
进一步，如果它现在打败了[1,i]，目前实力就是b+sum[i]，能打过i+1当且仅当b+sum[i]>=a[i+1]，即b>=a[i+1]-sum[i]
对于每个人都是这样，不妨设c[i]=a[i]-sum[i-1]，能打过i当且仅当b>=c[i]，向后二分即可 
具体地，设c前缀max为maxc[i]，check进行判断即可 
再看性质D，所有人起始点一样
有一个性质：如果两次都无法打败一个怪兽，那么肯定会死循环直到时间耗尽
如果向右走，有无法打败的怪兽，就从左端点向左扩展。设停住的右端点为r1...rm，折返的左端点为l1...lm 
由题意有b+s[r1]-s[p]<a[r1] 
*/
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&T);
	up(i,1,T) Main();
	return 0;
}

