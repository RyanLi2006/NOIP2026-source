#include<bits/stdc++.h>
using namespace std;
#define int long long
namespace io{
	const int f=1<<20;
	char ib[f],ob[f],*dt,*fn,*op=ob;
	#define gh() ((dt==fn&&(fn=(dt=ib)+fread(ib,1,f,stdin))),(dt==fn)?EOF:*dt++)
	inline int read(){//-1e18~1e18
		int x=0,ch=gh(),pd=0;
		for(;ch<'0'||ch>'9';ch=gh()){if(ch=='-'){pd=1;}}
		for(;ch>='0'&&ch<='9';ch=gh()){x=x*10+ch-'0';}
		return (pd)?-x:x;
	}
	void flush(){
		fwrite(ob,1,op-ob,stdout);
		op=ob;
	}
	inline void write(int x){//-1e18~1e18
		int k=0;
		static char s[100];
		if(x<0){*op++='-',x=-x;}
		if(x==0){s[++k]='0';}
		while(x){
			s[++k]=x%10+'0';
			x/=10;
		}
		while(k){*op++=s[k--];}
		*op++=' ';
		if(op-ob>=f-32){flush();}
	}
}
using io::read;using io::write;using io::flush;
const int maxn=5e5+5;
int n,q,a[maxn]；
int prea[maxn];//维护区间ai和
int st[22][maxn];//维护区间最大ai
inline int cx(int lt,int rt){
	if(lt>rt){return -1;}
	int k=__lg(rt-lt+1);
	return max(st[k][lt],st[k][rt-(1<<k)+1]);
}
int query1(int x,int lt,int rt,int id,int w){//查询区间id~n以id为开头，以w为攻击力最远能走到的下标是哪里
	if(rt<id){return 0;}
	if(lt==rt){return (w>=a[lt])?rt:0;}
	int mid=lt+rt>>1;
	if(id>mid){return query1(x<<1^1,mid+1,rt,id,w);}
	if(cx(min(id,lt),mid)<=w){return query1(x<<1^1,mid+1,rt,id,w+prea[mid]-prea[min(id,lt)-1]);}
	int p=query1(x<<1,lt,mid,id,w);
	if(p<mid){return p;}
	return query1(x<<1^1,mid+1,rt,id,w);
}
int main(){
//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	return 0;
}
/*
思路 预计思考到10:40
* 1.考虑n,q<=2000的暴力 考虑模拟 最终一定是在一些怪物中 来回绕 或者 直接走过 或者 时间较小 36分
* 2.注意到一开始我不够后面我够了，且我还要加这个东西 这样子一次我的攻击力直接至少翻倍 于是这样子的次数最多只有log(v)次 我直接暴力跳就行了 我直接维护三个东西l~r我已解决怪物的区间 w我的攻击力 t剩余时间 然后线段树 O(qlognlogv) 76~100分
* 3.会死循环的判断就是一个位置撞两次
* 4.线段树维护区间最大值区间 前缀和维护区间距离和 和区间怪物和
*/
