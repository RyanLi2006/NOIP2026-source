#include <iostream>
#include <algorithm>
using namespace std;
typedef long long ll;
const int N=5e5+5;
ll x[N],a[N],pmx[N],smx[N];int n,q;ll sm[N],may[N];
//may表示开头最少能量
int tid;
ll b[N],y[N],r[N];
/*
0 1
6 6
2 2 8 8 2 1
-6 -4 -2 0 2 4
3 -5 2
3 -5 3
3 -5 4
2 -5 1000
3 -5 1000
4 -5 1000

0 1
6 1
2 2 8 8 2 1
-6 -4 -2 0 2 4
3 -5 3
ans:5
*/
void solve(int ct){
	int n,q;cin >> n >> q;
	for (int i=1;i<=n;++i) cin >> a[i];
	for (int i=1;i<=n;++i) cin >> x[i];
	for (int i=1;i<=q;++i) cin >> b[i] >> y[i] >> r[i];
//	if (ct==421){
//		for (int i=1;i<=n;++i) cout<<a[i]<<" ";cout<<"\n";
//		for (int i=1;i<=n;++i) cout<<x[i]<<" ";cout<<"\n";
//		for (int i=1;i<=q;++i) cout<<b[i]<<" "<<y[i]<<" "<<r[i]<<'\n';
//	}
//	return;
	if (tid<=12){//B和暴力可以一起干
		pmx[0]=0,smx[n+1]=0;
		for (int i=1;i<=n;++i) pmx[i]=max(pmx[i-1],a[i]);//粗略估算最强的人
		for (int i=n;i>=1;--i) smx[i]=max(smx[i+1],a[i]);
		for (int i=1;i<=n;++i) sm[i]=sm[i-1]+a[i];
		ll res;
		x[n+1]=x[n],x[0]=x[1];
		for (int i=1,s,op,lt,rt;i<=q;++i){
			if (y[i]>x[n]){
				cout<<b[i]<<" ";
				continue;
			}
			s=upper_bound(x+1,x+1+n,y[i])-x;//在s-1~s中间出发
			r[i]-=x[s]-y[i];
			res=b[i],op=1;
			//1表示正方向
			lt=s,rt=s-1;//这个表示当前探索过的
			while (r[i]>=0){
				if (a[s]>res){
					op*=-1;
					if (op==1) r[i]-=(x[rt+1]-x[s]),s=rt+1;
					else r[i]-=(x[s]-x[lt-1]),s=lt-1;
				}else{
					if (r[i]<0) break;
					res+=a[s];
					if (op==1) rt=s,r[i]-=x[s+1]-x[s],s=s+1;
					else lt=s,r[i]-=x[s]-x[s-1],s=s-1;//探索
				}
				if (s==0 || s==n+1) break;
				if (a[lt-1]>res && a[rt+1]>res) break;
				if (op==1){//只用考虑时间
					if (smx[s]<=res){//后面都是菜鸡
						int it=upper_bound(x+1,x+1+n,x[s]+r[i])-x-1;
						if (s>it) break;
						res+=sm[it]-sm[s-1];
						break;
					}
				}else if (op==-1){
					if (pmx[s]<=res){//前面全是菜鸡
						int it=lower_bound(x+1,x+1+n,x[s]-r[i])-x;
						if (it>s) break;
						res+=sm[s]-sm[it-1];
						break;
					}
				}
			}
			cout<<res<<" ";
		}
		cout<<"\n";
	}else if (tid>=15 && tid<=17){//C性质
		for (int i=1;i<=n;++i) sm[i]=sm[i-1]+a[i];
		for (int i=1;i<=n;++i) may[i]=max(a[i]-sm[i-1],may[i-1]);
		for (int i=1,it1,it2;i<=q;++i){
			it1=upper_bound(may+1,may+1+n,b[i])-may-1;//最远可以打到哪里
			it2=upper_bound(x+1,x+1+n,y[i]+r[i])-x-1;//最远可以到哪里
			cout<<sm[min(it1,it2)]+b[i]<<" ";
		}
		cout<<"\n";
	}else{
		pmx[0]=0,smx[n+1]=0;
		for (int i=1;i<=n;++i) pmx[i]=max(pmx[i-1],a[i]);//粗略估算最强的人
		for (int i=n;i>=1;--i) smx[i]=max(smx[i+1],a[i]);
		for (int i=1;i<=n;++i) sm[i]=sm[i-1]+a[i];
		ll res;
		x[n+1]=x[n],x[0]=x[1];
		for (int i=1,s,op,lt,rt;i<=q;++i){
			if (y[i]>x[n]){
				cout<<b[i]<<" ";
				continue;
			}
			s=upper_bound(x+1,x+1+n,y[i])-x;//在s-1~s中间出发
			r[i]-=x[s]-y[i];
			res=b[i],op=1;
			//1表示正方向
			lt=s,rt=s-1;//这个表示当前探索过的
			while (r[i]>=0){
				if (a[s]>res){
					op*=-1;
					if (op==1) r[i]-=(x[rt+1]-x[s]),s=rt+1;
					else r[i]-=(x[s]-x[lt-1]),s=lt-1;
				}else{
					if (r[i]<0) break;
					res+=a[s];
					if (op==1) rt=s,r[i]-=x[s+1]-x[s],s=s+1;
					else lt=s,r[i]-=x[s]-x[s-1],s=s-1;//探索
				}
				if (s==0 || s==n+1) break;
				if (a[lt-1]>res && a[rt+1]>res) break;
				if (op==1){//只用考虑时间
					if (smx[s]<=res){//后面都是菜鸡
						int it=upper_bound(x+1,x+1+n,x[s]+r[i])-x-1;
						if (s>it) break;
						res+=sm[it]-sm[s-1];
						break;
					}
				}else if (op==-1){
					if (pmx[s]<=res){//前面全是菜鸡
						int it=lower_bound(x+1,x+1+n,x[s]-r[i])-x;
						if (it>s) break;
						res+=sm[s]-sm[it-1];
						break;
					}
				}
			}
			cout<<res<<" ";
		}
		cout<<"\n";
	}
}
/*
0 1
6 1
1 2 1 1 1 1
-6 -4 -2 0 2 4
1000000000 -5 1

1000000000 -5 1
1000000000 -5 2
999999999 -5 1000
1000000000 -5 1000
1000000000 -5 1000



*/
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int T=1;
	cin >> tid >> T;
	for (int _=0;_<T;++_) solve(_);
	return 0;
}
//暴力给了45分！！！（链表）
//不对，15~17也是暴力！
//（倒着扫描一次，对攻击力排序，假设时间无限长）
//或者说直接求出n数字，表示到这里的最小初始力量
//B咋做？会不会是到了一会儿就无敌了？好像是的
//那么直接暴力枚举就好了，O(V)的
//获得60分！
//注意，即使他无敌了，也正因为这个，他就无法回头了！
//D咋做？
//这题应该需要离线，然后根据空位的位置倒着扫描一次
//维护一个单调栈，然后在上面二分
//我们使用这个单调栈，就是想要获得分段函数
//考虑维护每个地方，如果需要反弹，那么应该会反弹到哪里
//这。。。对吗？感觉离线是大差不差的
//反正这个栈里头就是维护可能在哪里会反弹的
//也就是说，维护一个数组表示呢到达这个点最少需要的力量
//然后做后缀max的不同位置在这个栈里头
//前面也来维护一个，但是看着不好维护？
/*
3701:  10 8 29 8 17 18 29 60 24 18 25 13 4 8 11 30
3702:  15 2 29 60 30 6 1 25 25 19 21 24 13 20 20 30 28 27 8 15 1 25 5 14 60 9 24 8 25 1 1 26 14 26 21 60 25 28 28 17 16 1 26 25 3 30 1
3701:  10 8 29 8 17 18 29 60 24 18 25 13 4 8 11 30
3702:  15 2 29 60 30 6 1 25 25 19 21 24 13 20 20 30 28 27 8 15 1 25 5 14 60 9 24 8 25 1 1 26 14 26 21 60 25 28 28 17 16 1 26 25 3 30 1
*/