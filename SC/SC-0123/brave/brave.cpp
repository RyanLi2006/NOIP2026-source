#include <iostream>
#include <algorithm>
#include <cmath>
#include <cstring>
#include <random>
#include <ctime>
using namespace std;
#define lint long long
#define line inline

#define endl putchar('\n')

line lint read(){
    lint x=0;int f=1;char c=getchar();
    while(c<'0' or c>'9'){if(c=='-')f=-1;c=getchar();}
    while(c>='0' and c<='9'){x=(x<<3)+(x<<1)+(c^48);c=getchar();}
    return x*f;
}

line void wte(lint x){
    static int sta[40],top=0;
    if(x<0) putchar('-'),x=-x;
    do{sta[++top]=x%10;x/=10;}while(x);
    while(top) putchar(sta[top--]+48);
    return putchar(' '),void();
}

/*
 现在的思路好没有前途感觉 O(nq*???) 
 考虑一下差分 ? 这个题 ... ? 我好像能证明一个东西
 来回反复的跳无非就是右边一个左边一个的循环
 为了让这个过程最大化 那攻击力变换大致为 1 -> 2 -> 4 -> 8 -> 16
 也就是指数增长 最多 log 次回头 很关键的性质 
 那也就是说现在我只需要知道每一次回头前我能到的最远的地方
 双指针是 O(n) 的 ? 对 这种是 O(nq) 的 我想要很快查询什么 ?
 一段序列第一个小于 某个数 (0 ?) 的位置 这个用什么维护 想一想 平衡树 ?
 两个键值 val 和 pos 每次先把 小于 que_val 的裂出来又在那颗树上把大于 que_pos 的裂出来
 没调出来 /ll 
*/

mt19937 rng(time(0));
const int N=5e5+5;
const lint inf=1e16+5;
int n,q,a[N],x[N];

line void sol(){
	n=read(),q=read();
	for(int i=1;i<=n;++i){
		a[i]=read();
	}
	for(int i=1;i<=n;++i){
		x[i]=read();
	}
	while(q--){
		lint b=read(),cur=read(),tim=read();
		int l,r,dir;
		bool mak=false;
		dir=upper_bound(x+1,x+1+n,cur)-x;
		if(dir>n){
//			cout<<"	ans = ";
			wte(b);
//			cout<<b<<" ";
//			cout<<"\n";
			continue;
		}
		tim-=x[dir]-cur;
		if(tim<0){
//			cout<<"ans = ";
			wte(b);
//			cout<<b<<" ";
//			cout<<"\n";
			continue;
		}
		cur=l=r=dir;
		if(b>=a[dir]){
			b+=a[dir];
			dir=1;
		}
		else{
			dir=-1;
			mak=true;
		}
		while(tim>0){
//			cout<<"dir = "<<dir<<"\n";
			bool flg;
			if(dir==1){
				flg=true;
				int dist=x[r]-x[cur];
				if(dist>tim) break;
				while(dist+x[r+1]-x[r]<=tim and b>=a[r+1] and r<=n-1){
					b+=a[++r];
//					cout<<"delt = "<<a[r]<<" r = "<<r<<"\n";
					dist+=x[r]-x[r-1];
					flg=false;
				}
				if(r==n) break;
				cur=r;
				dir=-dir;
				tim-=dist;
//				cout<<"dist = "<<dist<<" tim = "<<tim<<" l = "<<l<<" r = "<<r<<"\n";
			}
			else{
				flg=true;
				int dist=x[cur]-x[l];
				if(dist>tim) break;
				while(dist+x[l]-x[l-1]<=tim and b>=a[l-1] and l>=1+1){
					b+=a[--l];
//					cout<<"delt = "<<a[l]<<" l = "<<l<<"\n";
					dist+=x[l+1]-x[l];
					flg=false;
				}
				if(l==1) break;
				cur=l;
				dir=-dir;
				tim-=dist;
//				cout<<"dist = "<<dist<<" tim = "<<tim<<" l = "<<l<<" r = "<<r<<"\n";
			}
			if(mak and flg) break;
			if(flg) mak=true;
			else mak=false;
//			cout<<"check : b = "<<b<<"\n";
		}
//		cout<<"		ans = ";
		wte(b);
//		cout<<b<<" ";
//		cout<<"\n";
	} endl;
	return ;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    int c=read(),T=read();
    while(T--) sol();
    return 0;
}