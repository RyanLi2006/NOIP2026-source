#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+10;
int C,T,n,q,a[N],x[N],to[N],lst[N],ans[N],prea[N]; 
int tp1,tp2,st1[N],st2[N],id1[N],id2[N];
int ls[N];// 临时存用的数组
stack<int> s,id;
struct node{
	int b,y,r,id;
	bool operator<(const node& _)const{
		return y<_.y;
	}
}m[N];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		tp1=tp2=0;
		
		fill(a,a+3+n,0);
		fill(x,x+3+n,0);
		fill(to,to+3+n,n+1);
		fill(st1,st1+3+n,0);
		fill(st2,st2+3+n,0);
		fill(lst,lst+3+n,0);
		fill(ans,ans+3+n,0);
		fill(prea,prea+3+n,0);
		while(!s.empty()) s.pop();
		while(!id.empty()) id.pop();
		
		for(int i=1;i<=n;i++) cin>>a[i],prea[i]=prea[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		x[0]=-1e18,x[n+1]=1e18;
		st1[++tp1]=-1e18,st1[tp1]=n+1;
		st2[++tp2]=-1e18,st2[tp2]=0;
		for(int i=n;i>=1;i--){
//			cout<<a[i]-prea[i-1]<<" ";
			while(!s.empty() && s.top()<=a[i]-prea[i-1]) s.pop(),id.pop(),tp1--;
			if(!s.empty()) to[i]=id.top();
			st1[++tp1]=-(a[i]-prea[i-1]);// 负数是为了让他从单调递减变为单调递增，下同
			id1[tp1]=-i;
			s.push(a[i]-prea[i-1]);
			id.push(i);
//			cerr<<"?";
		}
//		cout<<s.size()<<'\n';
		for(int i=1;i<=q;i++){
			cin>>m[i].b>>m[i].y>>m[i].r;
			m[i].id=i;
		}
		sort(m+1,m+1+q);
		while(!s.empty()) s.pop();
		while(!id.empty()) id.pop();
		int now=0,l,r;
		for(int i=1,st;i<=q;i++){
			st=upper_bound(x+1,x+1+n,m[i].y)-x;
			l=st-1,r=st;
			while(now<st-1){
				now++;
				while(!s.empty() && s.top()<=a[now]-(prea[n]-prea[now])) s.pop(),id.pop(),tp2--;
				if(!s.empty()) lst[now]=id.top();
				st2[++tp2]=-(a[now]-(prea[n]-prea[now]));
				id2[tp2]=now;
				s.push(a[now]-(prea[n]-prea[now]));
				id.push(now);
				if(id1[tp1]==now){
					tp1--;
					int nn=now+1,mm=id1[tp1],tot=0;
					while(nn!=mm) ls[++tot]=nn,nn=to[nn];
					for(int i=tot;i>=1;i--){
						st1[++tp1]=-(a[ls[i]]-prea[ls[i]-1]);
						id1[tp1]=-ls[i];
					}
				}
			}
//			cerr<<s.size();
			// lst为从后往前单调递增的单调栈 
			// to为从前往后单调递增的单调栈 
			int d=-1;
			bool bb=0;
			while(true){
				d=-d;// 方向 
				if(m[i].b<a[l] && m[i].b<a[r]) break;// 走到死胡同了 
				if(d==1){// 走正方向 
					int ss=lower_bound(id1+1,id1+1+tp1,-r)-id1;
					//cerr<<tp1<<'\n'; 
					int tt=lower_bound(st1+1,st1+1+ss,-(m[i].b-prea[r-1]))-st1;
					int ed=-id1[tt];
					if(ed<=n){
						if(m[i].r >= x[to[ed]]-m[i].y){
							m[i].b+=prea[to[ed]-1]-prea[r-1];// 攻击力增加
							m[i].r-=x[to[ed]]-m[i].y;// 剩余时间减少 
							m[i].y=x[to[ed]];// 起点改变 
							r=to[ed];
						}
						else{
							bb=1;
							break;
						}
					}
					if(r>n) break;
					if(bb) break;
				}
				else{// 走负方向 
					int ss=upper_bound(id2+1,id2+1+tp2,-l)-id2-1;
					int tt=lower_bound(st2+1,st2+1+ss,-(m[i].b-(prea[n]-prea[l])))-st2;
					int ed=id2[tt];
					if(ed>=1){
						if(m[i].r >= m[i].y-x[lst[ed]]){
							m[i].b+=prea[l]-prea[lst[ed]+1];
							m[i].r-=m[i].y-x[lst[ed]];
							m[i].y=x[lst[ed]];
							l=lst[ed];
						}
						else{
							bb=1;
							break;
						}
					}
					if(l<1) break;
					if(bb) break;
				}
			}
			if(bb){// 表示是因为时间耗尽而结束的，而不是走不了了，换言之，只要能走到的就一定能走 
				if(d==1){
					int ed=upper_bound(x+1,x+1+n,m[i].y+m[i].r)-x-1;
					m[i].b+=prea[ed]-prea[r-1];
				}
				else{
					int ed=lower_bound(x+1,x+1+n,m[i].y-m[i].r)-x;
					m[i].b+=prea[l]-prea[ed-1];
				}
			}
			ans[m[i].id]=m[i].b;
		}
		for(int i=1;i<=q;i++) cout<<ans[i]<<" ";
		cout<<'\n';
	}
	return 0;
}
/*
T2
显然可以模拟(bushi)，那时间直接飞上天了 
先假设y[j] < x[1]，时间为正无穷：那勇者可以到达最后一个 a[i]-pre[i-1] <= y[j] 的点
有单调栈？
反正一定要先离散化一下下标 
由于每次增长都是2的幂次级，所以可以O(QlogV)! 
但是单次单调栈还是O(n),考虑离线？
将询问离线下来，按y sort 一下，其中一边的单调栈随y从小到大不断更新，
另一边先与处理好整条反过来的单调栈，如果栈顶元素被删除了，再跑中间一小段就行了，总体应该也是O(n)(伪了)

想到一种神秘的写法。。。

虽然过了样例，但时间好像伪了~~ 
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
