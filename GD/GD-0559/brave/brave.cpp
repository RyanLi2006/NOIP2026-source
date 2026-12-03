#include <bits/stdc++.h>
#define endl '\n'
using namespace std;
using ll =long long;
const int N=5e5+9;
ll wp[N];
ll a[N];
void solvedA(){//直接前缀和模拟 
	int n,q;cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>wp[i];
	for(int i=1;i<=n;i++)cin>>a[i];//如果一个点被到达了两次，那么就不行 
	for(int v=1;v<=q;v++ ){//那么这里的开销实际上是 q*(n+logn)的，无伤大雅 
		ll now,pos,les;//战斗力，位置，时间
		cin>>now>>pos>>les;
		int x=upper_bound(a+1,a+n+1,pos)-a-1;//实际的左端点
		int op=1;//表示初始朝向为正面
		int l=x,r=x+1;//初始的未到达端点
		while(true){
			int y;
			if(op==1)y=r;
			else y=l;
			if(y<=0||y>=n+1)break;//此时已经到边界了
			ll len=abs(a[y]-pos);//到该节点的长度 
			if(len>les)break;//不能再走
			pos=a[y];les-=len;//否则就移动过去 
			if(now>=wp[y]){
				now+=wp[y];
				if(op==1)r++;
				else l--;//我们的下一个目标 
			}else{//此时需要判断是否已经连续碰壁,就是l,r都已经被访问过了2次及以上,或者直接用now判断即可 
				if(l>0&&r<n+1&&now<wp[l]&&now<wp[r])break;
				op^=1;
			}
//			cout<<"len "<<len<<"les "<<les<<"now "<<now<<"y "<<y<<endl;
		} 
		cout<<now;
		if(v!=q)cout<<' ';
	}
	cout<<endl;
}
ll s[N];
void solvedB(){
	int n,q;cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>wp[i],s[i]=s[i-1]+wp[i];
	s[n+1]=0;//防止越界访问 
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int v=1;v<=q;v++ ){//只需要模拟最多三十次即可 
		ll now,pos,les;//战斗力，位置，时间
		cin>>now>>pos>>les;
		int x=upper_bound(a+1,a+n+1,pos)-a-1;//实际的左端点
		int op=1;//表示初始朝向为正面
		int l=x,r=x+1;//初始的未到达端点
		while(true){
			int y;
			if(op==1)y=r;
			else y=l;
			if(y<=0||y>=n+1)break;//此时已经到边界了
			ll len=abs(a[y]-pos);//到该节点的长度 
			if(len>les)break;//不能再走
			pos=a[y];les-=len;//否则就移动过去 
			if(now>=wp[y]){
				now+=wp[y];
				if(op==1)r++;
				else l--;//我们的下一个目标 
			}else{//此时需要判断是否已经连续碰壁,就是l,r都已经被访问过了2次及以上,或者直接用now判断即可 
				if(l>0&&r<n+1&&now<wp[l]&&now<wp[r])break;
				op^=1;
			}
			//只需要在这里加个特殊处理,如果已经满足了now>=30,我们直接找到op之后的位置 
			if(now>=30){
				if(op==1)y=r;
				else y=l;
				if(y<=0||y>=n+1)break;//哦，这里有一点问题，因为我们有时间限制不能直接加上，所以错了 
				//所以这里还要做一个二分，向前或向后查找第一个到不了的位置
				if(op==1){
					int lx=r,rx=n;
					while(lx<rx){//这里是，如果能往右延申就往右延申 
						int mid=(lx+rx+1)>>1;//因为我们判断从当前位置走到amid 
						if(a[mid]-pos<=les)lx=mid;//在les的承受范围之内 ，此时使得左端点右移到mid位置 
						else rx=mid-1;//否则这个位置不行，rx左移 
					}//接着就会出现三种情况，一种是lx=r到不了的，一种是能全跨的
					if(a[lx]-pos>les)break;//搞不了了
					else now+=s[lx]-s[r-1];
				} else{
					int lx=1,rx=l;
					while(lx<rx){//如果能往左就往左 
						int mid=(lx+rx)>>1;
						if(pos-a[mid]<=les)rx=mid;//这里转化逻辑应该是反过来的 ,那么rx是我们的目标点 
						else lx=mid+1;
					}//接着就会出现三种情况，一种是lx=r到不了的，一种是能全跨的
					if(pos-a[rx]>les)break;//搞不了了
					else now+=s[l]-s[rx-1];
				}
				break;
			}
//			cout<<"len "<<len<<"les "<<les<<"now "<<now<<"y "<<y<<endl;
		}
		cout<<now;
		if(v!=q)cout<<' ';
	}
	cout<<endl;
}
ll pas[N],h[N];//记为到该节点所需要的最小初始战力和到达该节点的路途累加战力 
void solvedC(){//先看看这个最多能到哪里  
	//我们从前往后维护一个逐步递增的到达该层的最小价值 
	int n,q;cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>wp[i];
	for(int i=1;i<=n;i++)cin>>a[i];
	pas[1]=wp[1],h[1]=wp[1];//过了该节点才能累加战力 
	for(int i=2;i<=n;i++){
		pas[i]=max(pas[i-1],wp[i]-h[i-1]);
		h[i]=h[i-1]+wp[i];
	}
	for(int v=1;v<=q;v++){
		ll now,pos,les;//战斗力，位置，时间
		cin>>now>>pos>>les;
		int y;//目标能到达最远节点 
		if(pas[n]<=now)y=n;//如果能过该最远点 
		else y=upper_bound(pas+1,pas+n+1,now)-pas-1;//战力能到达的最远位置
		int l=1,r=y;
		while(l<r){
			int mid=(l+r+1)>>1;
			if(a[mid]-pos<=les)l=mid;//如多当前位置pos+les能到达 
			else r=mid-1;//否则不能到达 
		} 
		if(now>=pas[l]&&a[l]-pos<=les)now+=h[l];
		cout<<now;
		if(v!=q)cout<<' ';
	}
	cout<<endl;
}
/*
0 1
6 6
9 3 2 6 14 29
-1000000000 -600000000 -200000000 200000000 600000000 1000000000
3 -599999999 6000000000
3 -599999999 1000000000000000
4 -599999999 1
4 -599999999 1000
4 -599999999 1001
4 -599999999 399999998
这一组的问题是 ， 最终没有走回去 
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
fc brave7.out brave7.ans
*/
int main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int num;cin>>num;
	int t;cin>>t;while(t--){
//		solvedA();//OK!
//		solvedC();
		if(num==3||(num>=10&&num<=12))solvedB();
		else if(num<=9)solvedA();
		else if(num>=15&&num<=17)solvedC();
	}
	
	return 0;
}
/*calm ,determined nevergive up!
这种闯关问题太多了
那么我们会发现战力一定的勇者能打的怪物数量是一定的
但是有y的限制会变得稍微困难
我们手动模拟会发现更加困难
所以应该还是关于左右可达区间的状态记载
他要么栽了要么打通了一路
能击败的区间是一个定值
同时因为时间限制也还不一定能打过
我们应该是需要离线出来一起处理的
如果不拿满分，我能做到多少？
对于前面9个测试点，我们直接模拟即可通过
，这里是指直接跳到下一个位置省略中间的步长，n是有限的所以时间复杂度为nq
而对于b，我们最多跳跃30次就可以找到一段前缀然后全加
对于c，和d，本质上是一样的
c是栽跟头就回去走不了，首先看当前这个能越过多少前缀，再看越过前缀的情况下最远能走到哪里
而d则需要线段树维护，在出发点相同的情况下，有些会栽有些不会，我们依批次处理吗？
在当前节点往回走的点的数量，越过当前节点的点的数量，因为时间而消失的当前位置回答的点
正解应该就是线段树
但是有一个二维的层级所以变得很难维护，当前往右走我们先搁着看看往左走的点能不能回来
写暴力吧
d不写了太麻烦
我们拿60pts就够了 
*/
