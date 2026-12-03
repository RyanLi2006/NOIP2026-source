#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const ll N=5e5+10,Lg=20;

ll c,t,n,q,a[N],pre[N],suf[N],L[N],R[N],x[N],st1[Lg][N],st2[Lg][N],now,pos,tim;

inline void init1(ll *a){
	
	for(int i=1;i<=n;i++) st1[0][i]=a[i];
	for(int j=1;j<Lg;j++) for(int i=1;i+(1<<j)-1<=n;i++) st1[j][i]=max(st1[j-1][i],st1[j-1][i+(1<<(j-1))]);
	return;
}

inline void init2(ll *a){
	
	for(int i=1;i<=n;i++) st2[0][i]=a[i];
	for(int j=1;j<Lg;j++) for(int i=1;i+(1<<j)-1<=n;i++) st2[j][i]=max(st2[j-1][i],st2[j-1][i+(1<<(j-1))]);
	return;
}

inline ll query1(ll l,ll r){
	
	ll k=__lg(r-l+1);
	return max(st1[k][l],st1[k][r-(1<<k)+1]);
}

inline ll query2(ll l,ll r){
	
	ll k=__lg(r-l+1);
	return max(st2[k][l],st2[k][r-(1<<k)+1]);
}

//现在的战斗力是 now，从左往右走，上一次在右边反弹的节点是 lst，则下一次反弹是 
inline ll findR(ll now,ll lst){
	
	if(now<a[lst]) return lst;
	if(now-pre[lst-1]>=query1(lst,n)) return n+1;
	
	ll l=lst,r=n,mid;
	while(l<=r){
		
		mid=(l+r)>>1;
		if(now-pre[lst-1]<query1(lst,mid)) r=mid-1;
		else l=mid+1;
	}
	
	return l;
}

//现在的战斗力是 now，从右往左走，上一次在左边反弹的节点是 lst，则下一次反弹是 
inline ll findL(ll now,ll lst){
	
	if(now<a[lst]) return lst;
	if(now-suf[lst+1]>=query2(1,lst)) return 0;
	
	ll l=1,r=lst,mid;
	while(l<=r){
		
		mid=(l+r)>>1;
		if(now-suf[lst+1]<query2(mid,lst)) l=mid+1;
		else r=mid-1;
	}
	
	return r;
}

/*

这也太难写了 CCF 饶了我吧呜呜呜呜呜呜呜
感觉要调一整场了呜呜呜呜呜呜呜 
还有两个小时，冲啊！ 

0 1
6 1
66321613 661543131 252203522 995438484 910237738 312758495
906299909 906299918 906299930 906299933 906299934 906299942
260882825 906299896 22

11:20 写完开始调试！ 


21 21 21 28 29 62
21 21 21 36 37 62

呜呜呜怎么都 12 点了我还没调出来啊啊啊啊啊啊 
坏事了坏事了
没法调！！！！！！！
坏了坏了
一直在 WA 一直在 WA 

好想哭啊啊啊啊啊啊啊啊啊啊啊啊啊
全完了全完了
连一等奖都没了呜呜呜呜呜呜呜呜 

好的，大家再见！
需要先哭一会喵 
正确概率几乎为 0 吧，大样例 10 个就过了 2 个嘻嘻 

*/

int main(){
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	cin>>c>>t;
	
	while(t--){
		
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n+1;i++) pre[i]=pre[i-1]+a[i],L[i]=a[i]-pre[i-1];
		for(int i=n;~i;i--) suf[i]=suf[i+1]+a[i],R[i]=a[i]-suf[i+1];
		
		init1(L),init2(R);
		
		for(int i=1;i<=n;i++) cin>>x[i];
		
		while(q--){
			
			cin>>now>>pos>>tim;
			
			ll bg=lower_bound(x+1,x+1+n,pos)-x;
			if(bg>n){
				
				cout<<now;
				if(q!=0) cout<<' ';
				continue;
			}
			
			//cerr<<"调试信息：bg "<<bg<<'\n';
			
			ll Llst=bg-1,Rlst=bg,nxt;
			bool fst=1,di=1,flag=1;
			
			while(tim){
				
				if(di) nxt=findR(now,Rlst);
				else nxt=findL(now,Llst);
				
				//cerr<<"调试信息：nxt "<<nxt<<'\n';
				if(!fst&&di&&nxt==Rlst){flag=0;break;}
				if(!fst&&!di&&nxt==Llst){flag=0;break;}
				
				if(nxt==n+1||nxt==0) break;
				if(abs(x[nxt]-pos)>tim) break;
				
				if(di) now+=pre[nxt-1]-pre[Rlst-1],Rlst=nxt;
				else now+=suf[nxt+1]-suf[Llst+1],Llst=nxt;
				
				tim-=abs(x[nxt]-pos),pos=x[nxt],di^=1,fst=false;
				if(bg==1&&nxt==1) break;
			}
			
			if(flag&&tim){
				
				if(di){
					
					ll k=pos+tim,lst=upper_bound(x+1,x+1+n,k)-x-1;
					if(lst>=Rlst) now+=pre[lst]-pre[Rlst-1];
				}
				else{
					
					ll k=pos-tim,lst=lower_bound(x+1,x+1+n,k)-x;
					if(lst<=Llst) now+=suf[lst]-suf[Llst+1];
					
					//cerr<<"调试信息：k "<<k<<'\n';
					//cerr<<"调试信息：lst "<<lst<<'\n';
					//cerr<<"调试信息：Llst "<<Llst<<'\n';
				}
			}
			
			cout<<now;
			if(q!=0) cout<<' ';
			continue;
		}
		
		cout<<'\n';
	}
	
	return 0;
}

/*

q 次询问？？？（大事不喵啊） 
我们考虑模拟一下。 

首先，转向之后必吃一个。如果转向之后没有吃掉一个，就说明游戏已经可以结束了。
因为转向后没有吃，转回来也吃不下。

所以直接模拟的时间复杂度是 O(qn) 的，可以得到 36 分。 

一个常规的思路是，问问哪个点会被吃掉？
如果我们可以判断哪些点会被吃掉，我们就可以知道它最后的战斗力。
我们先判断若游戏时长无穷大，且战士撞到墙会回头的时候，哪些点会被吃掉。 

首先，如果一个点被吃掉了，那么原来它更接近勇者的哪一边要先被吃掉。
其次，勇者要能到达这个点。
再者，到达这个点时战斗力必须是够的。

我们考虑利用上面的性质，也就是说，每个点一定最多被遍历到两次。
第一次是吃掉距离它最近的时直接走过来了，第二次是反弹回来的。
若第一次反弹回来时还吃不下那永远也吃不下。

我们考虑对于每个点维护两个值（？ 
1. 有没有被反弹过
2. 第一次遍历到这个点时勇者的战斗力 

又因为勇者走得越远，战斗力越高，所以每个点会不会被遍历到只和另一边的最远的有关系。（？
 
有一点点乱喵呜呜呜

我们先看看特殊性质吧。B a_i<=30（？ 
也就是最多反弹 30 次就做完了喵。这个也是模拟呗（
48pts get! 

C y_j<x_1，也就是勇者一定在最左边出现。那么第一次弹走就弹飞了。
饿啊好唐喵。
60pts get!

D 是最具有挑战性的啊。出发坐标均相同......
我们考虑把所有询问按照 y_j 进行排序！

排序之后，上一次能打到的这一次肯定也能打到。 只需要继续上一次的模拟过程（？
哦不对不对。。。。

换个思考方向吧w
就是，对于每个点，我们可以很快求出，如果要吃掉它，则至少已经提前吃点哪些节点。 

60pts 先看一眼计数题喵。一会再来做这个。 

10:00 我好着急啊好着急啊
先回来再想想这个题。 

我感觉这个数据范围和这个题一眼就是倍增题啊
但是我咋就是不会啊喵
呜呜呜呜呜呜呜呜 

哦我感觉这个时间......
不对不对 
还不能放弃啊！
洗把脸，重新来过！！！ 

小猫别急喵

重要发现！！！！
如果一个点被反弹过一次，也就是：

S<a_i

那么当它再被遍历到一遍时，必须满足：

S'>=a_i

那么 S' <- S'+a_i

又因为 S'>s，a_i>s，所以 S'+a_i>2S！！！！！ 

也就是说，每次反弹必翻倍！ 

我们直接模拟，就是对的！时间复杂度 O(q log n log a_i)，百分百能过测试点 1~22！ 
也就是现在问题转换为了， 如何快速求出在哪个点反转喵

now+sum_k-sum_lst<a_{k+1}（？ 
now-sum_{lst}<a_{k+1}-sum_k

我们设 b_i=a_i-sum_{i-1}（右边的情况，左边差不多） 
找到第一个 b_i>x 的，线段树吧（
哦不对，这个求前缀 min 然后二分一下 
哦不行不行还是得线段树（（（ 
哦不用不用 st 表二分即可。 
OK 开写喵！ 

*/
