#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int C,T,b,y,r,n,q,a[N],x[N];
bool vis[N];
int findID(int po){
	int L=1,R=n,idx=-1;
	while(L<=R){
		int mid=(L+R)>>1;
		if(x[mid]>=po){
			idx=mid;
			R=mid-1;
		}
		else L=mid+1;
	}
	return idx;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&r);
			int dir=1,pos=findID(y);
		///cout<<"debug:"<<pos<<'\n';
			if(pos==-1){
				printf("%lld ",b);
				continue; 
			} 
			if(x[pos]-y>r){
				printf("%lld ",b);
				continue; 
			}
			while(r>0){
			//	printf("ddeebbuugg%lld\n",r);
				bool flag=true;
				if(dir==1)
					for(;pos<=n&&r>0;pos++){
						flag=false;
						r-=abs(x[pos]-y);
					//	cout<<"d1eg:"<<r<<' '<<pos<<'\n';
						y=x[pos];
						if(vis[pos]==true) continue;
						if(a[pos]<=b){
							b+=a[pos];
							vis[pos]=true;
						}
						else{
							dir=0;
							do{pos--;}while(vis[pos]==true);
							break;
						}	
					}
				else
					for(;pos>=1&&r>0;pos--){
						flag=false;
						
						r-=abs(x[pos]-y);//cout<<"d0eg:"<<r<<' '<<pos<<'\n';
						y=x[pos];
						if(vis[pos]==true) continue;
						if(a[pos]<=b){
							b+=a[pos];
							vis[pos]=true;
						}
						else{
							dir=1;
							do{pos++;}while(vis[pos]==true);
							break;
						}	
					}
				if(flag) break;
				if((dir==1&&pos==n)||(dir==0&&pos==1)) break;
			}
			printf("%lld ",b);
		}
		printf("\n");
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
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
直接模拟的话时间复杂度 O(nq)，只能过很少个点

看看数据范围：
注意到性质 B：对于所有 “i (1 ≤i ≤n)，均有 ai ≤30。” 
还有“N, Q ≤ 6 × 105”，那么时间复杂度应该是线性的 
还有性质 D：“所有挑战的出发坐标均相同，即 y1 = y2 = · · · = yq”
那么这个起点位置处理应该很快
那么想到前缀和，感觉像是一个预处理然后对每一个询问很快搞定的 

又想了一下，应该是一个预处理，然后每次二分查找能到达的最远距离
不行就回头，然后继续二分
如果两次二分都不行的话直接结束，如果二分到地图外也结束
二分的范围用剩下的时间算 

有点小思路 

发现没办法用二分查找，算了打暴力吧

11:00a.m突然想到一个比较猎奇的办法
先搞一个前缀和一个后缀和，和的是怪物的能量
然后搞两个 ST 表
一个记的当前怪物的能力值减去前缀和的区间最大值
一个记的当前怪物的能力值减去后缀和的区间最大值
然后好像可以二分？
试一下 

打了这么久发现是错的（怪要删除），还不如暴力，气死我了 
放弃了，暴力开始 
史山：===================================================
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int C,T,n,q,b,y,r,a[N],x[N];
int sum1[N],sum2[N];
struct st{
	int sum,idx;
}st1[N][22],st2[N][22];
int pow[22],lg[N];
int findID(int po){
	int L=1,R=n,idx=-1;
	while(L<=R){
		int mid=(L+R)>>1;
		if(x[mid]>=po){
			idx=mid;
			r=mid-1;
		}
		else l=mid+1;
	}//找初始位置 
	return idx;
}
int findLR(int id,int d){
	if(d==1){
		int L=id,R=n,idx=-1;
		while(L<=R){
			int mid=(L+R)>>1;
			if(x[mid]-x[id]<=r){
				idx=mid;
				l=mid+1;
			}
			else r=mid-1;
		}//找右边界 
		return idx;
	}
	else{
		int L=1,R=id,idx=-1;
		while(L<=R){
			int mid=(L+R)>>1;
			if(x[id]-x[mid]<=r){
				idx=mid;
				r=mid-1;
			}
			else l=mid+1;
		}//找左边界 
		return idx;
	}
}
st findMAX(int x,int y,int dir){
	if(dir==1){
		int lol=lg[y-x];
		int resL=st1[x][lol].sum;
		int resR=st1[y-pow2[lol]+1][lol].sum;
		if(resL>resR) return st1[x][lol];
		else return st1[y-pow2[lol]+1][lol];
	}
	else{
		int lol=lg[y-x];
		int resL=st2[x][lol].sum;
		int resR=st2[y-pow2[lol]+1][lol].sum;
		if(resL>resR) return st2[x][lol];
		else return st2[y-pow2[lol]+1][lol];
	}
}
signed main(){
	//freopen("brave.in","r",stdin);
	//freopen("brave.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	pow2[0]=1;
	for(int i=1;i<=20;i++) pow2[i]=pow2[i-1]*2;
	for(int i=2;i<=N;i++) lg[i]=lg[i/2]+1;
	while(T--){
		scanf("%lld%lld",&n,&q);
		sum1[0]=sum2[n+1]=0;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			sum1[i]=sum1[i-1]+a[i];
			st1[i][0].sum=a[i]-sum1[i-1];
			st1[i][0].idx=i;
		}
		for(int i=n;i>=1;i--){
			sum2[i]=sum2[i+1]+a[i];
			st2[i][0].sum=a[i]-sum2[i+1];
			st1[i][0].idx=i;
		}
		for(int k=1;k<=20;k++)
			for(int i=1;i+pow2[k]-1<=n;i++){
				if(st1[i][k-1].sum>=st1[i+pow2[k-1]][k-1].sum){
					st1[i][k].sum=st1[i][k-1].sum;
					st1[i][k].idx=st1[i][k-1].idx;
				}else{
					st1[i][k].sum=st1[i+pow2[k-1]][k-1].sum;
					st1[i][k].idx=st1[i+pow2[k-1]][k-1].idx;
				}
				if(st2[i][k-1].sum>=st2[i+pow2[k-1]][k-1].sum){
					st2[i][k].sum=st2[i][k-1].sum;
					st2[i][k].idx=st2[i][k-1].idx;
				}else{
					st2[i][k].sum=st2[i+pow2[k-1]][k-1].sum;
					st2[i][k].idx=st2[i+pow2[k-1]][k-1].idx;
				}
			}
		for(int k=1;k<=20;k++)
			for(int i=1;i+pow2[k]-1<=n;i++)
				st[i][k]=max(st[i][k-1],st[i+pow2[k-1]][k-1]);
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&r);
			int dir=1,pos=findID(y);
			if(pos==-1){
				printf("%lld ",b);//一个怪不打直接走的
				continue; 
			} 
			if(x[pos]-y>r){
				printf("%lld ",b);//走不到的
				continue; 
			}
			if(a[pos]>b){//打不过的 
				r-=(x[pos]-y);//先走到 
				dir=0;//转向 
			}
			while(r>0){
				if(dir==1){
					if(pos==n) break; 
					int L=id+1,R=findLR(pos,dir),res=-1;
					while(L<=R){
						int mid=(L+R)>>1;
						st temp;
						temp.sum=findMAX(L,mid,dir).sum;
						temp.idx=findMAX(L,mid,dir).idx;
						if(temp.sum+sum1[temp]<=y){
							L=mid+1;
							res=mid;
						}
						else R=mid-1; 
					}
					if(res==-1) break;
					b+=a[res];
					dir
				}
			}
		}
	}
	return 0;
} 
===================================================================
暴力也打不出来，TAT 
算了算了这把给了 
*/ 
