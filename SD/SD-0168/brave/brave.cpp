#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define endl '\n'
#define int ll
const int N=5e5+10,BLOCKLEN=700,MAXCNT=(N+BLOCKLEN)/BLOCKLEN;//保证单测5e5 
int n,q,a[N],x[N];
int blockcnt,suml[MAXCNT],sumr[MAXCNT],maxdiffl[MAXCNT],maxdiffr[MAXCNT];
int getl(int id) {
	return id*BLOCKLEN; 
}
int getr(int id) {
	return min(n-1,(id+1)*BLOCKLEN-1); 
}
int getid(int x) {
	return x/BLOCKLEN;
}
void initblock(int id) {
	int l=getl(id),r=getr(id);
	suml[l]=a[l]; 
	for(int i=l+1;i<=r;i++) {
		suml[i]+=suml[i-1];
		maxdiffl[id]=max(maxdiffl[id],a[i]-suml[i-1]);
	}
	sumr[r]=a[r];
	for(int i=r-1;i>=l;i--) {
		sumr[i]+=sumr[i+1];
		maxdiffr[id]=max(maxdiffr[id],a[i]-sumr[i+1]);
	}
}
bool qblock(int &idx,int &cur,int &rest,bool &dir,int &l,int &r,int krest) {
	int id=getid(idx);
	for(int i=idx;(dir?i<=getr(id):i>=getl(id));i+=(dir?1:-1)) {
//		cerr<<i<<" "<<id<<" "<<l<<" "<<r<<" "<<dir<<endl;
		if(a[i]<=cur) {
			if(krest) {
				rest-=krest;
				krest=0;
				if(rest<0) return false;
			}
			rest-=max(x[i],x[idx])-min(x[i],x[idx]);
			if(rest<0) return false;
			cur+=a[i];
			if(dir) r=i;
			else l=i;
			idx=i;
		}
		else {//idx仍然保持上一个位置不变 
			dir=!dir;
			return false; 
		}
	}
	return true;
}
void solveq() {
	int cur,pos,rest;
	cin>>cur>>pos>>rest;
	int s=upper_bound(x,x+n,pos)-x,l=s,r=s;
	bool dir=1;//0左1右 
	if(x[s]<pos||(a[s]>cur&&(s==0||a[s-1]>cur))) {//最右边或者必须回头的情况下在最左边或打不过左边的 
		cout<<cur<<" ";
		return;
	}
	if(a[s]>cur) {//没有改cur，qblock里面改 
		l=s-1,r=s-1,dir=0;
		rest-=pos-x[s-1];
	}
	else rest-=x[s]-pos;
	int cnt=0,lstl=-1,lstr=-1;
	while((l>0||r<n-1)&&rest>=0) {//每一次循环换一个方向 
		if(lstl==l&&lstr==r) cnt++;
		else cnt=0;
		if(cnt>=2) break;
		lstl=l,lstr=r;
		int id,idx;
		if(dir) idx=r;
		else idx=l;
		id=getid(idx);
		bool flag=qblock(idx,cur,rest,dir,l,r,0);
		if(!flag) continue;
		bool full=false;
		bool first=0;
		for(int i=id+(dir?1:-1);dir?i<blockcnt:i>=0;i+=(dir?1:-1)) {
			if(rest==0) break; 
			int idl=getl(i),idr=getr(i);
			if(dir&&cur<a[idl]) {//边界过不去 
				dir=!dir;
				break;
			}
			if(!dir&&cur<a[idr]) {//vice versa
				dir=!dir;
				break;
			}
			if(dir&&cur<maxdiffl[i]) {//整块过不去 
				idx=idl;
				full=true;
				break;	
			}
			if(!dir&&cur<maxdiffr[i]) {//vice versa
				idx=idr;
				full=true;
				break;
			}
			if(rest-(max(x[idr],x[idl])-min(x[idr],x[idl]))<0) {//长度不够了，出去找散块 
				idx=dir?idl:idr;
				full=true;
				break;
			}
			if(!first) {//跨过来的rest 
				first=1;
				rest-=max(x[idx+(dir?1:-1)],x[idx])-min(x[idx+(dir?1:-1)],x[idx]);
				if(rest<=0) break;
			}
			cur+=dir?suml[idr]:sumr[idl];
			rest-=max(x[idr],x[idl])-min(x[idr],x[idl]);
			if(dir) r=idr,idx=idr;
			else l=idl,idx=idl;
		}
		if(full) qblock(idx,cur,rest,dir,l,r,max(x[idx+(dir?-1:1)],x[idx])-min(x[idx+(dir?-1:1)],x[idx]));
	}
	cout<<cur<<" ";
}
void solve() {
	cin>>n>>q;
	for(int i=0;i<n;i++) cin>>a[i];
	for(int i=0;i<n;i++) cin>>x[i];
	x[n]=0x8000000000000000;
	blockcnt=(n+BLOCKLEN-1)/BLOCKLEN; 
	for(int i=0;i<blockcnt;i++) initblock(i);
	while(q--) {
//		cerr<<"Q"<<q<<endl;
		solveq();
	}
	cout<<endl;
}
signed main() {
#ifndef TERRY_MC
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
#endif
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--) {
//		cerr<<"T"<<t<<endl;
		solve(); 
	}
	return 0;
}
/*
暴力就是模拟，加点优化（维护区间在哪，每次跳直接跳到端点，跳两边端点不变就结束，最后考虑一下r的限制即可）复杂度可以到O(nq)，28pts
这题我有非平凡分数可以拿吗 
考虑预处理？预处理需要是nlogn或者nsqrtn 
若O(q)一定在，考虑优化n到sqrtn或logn 
如果要拿一整段需要保证每一个sumnow（sumnow指now到当前位置）+cur>=anxt
转换一下，相当于cur>=xnxt-sumnow
求一下一段区间的anxt-sumnow的max？然后二分长度拿一整块？但是构造一个疯狂掉头的数据就劣于O(nq)了 
要么考虑一下分块拿？先找当前走到的端点在哪个块然后先暴力扩展B个然后再按整块拿？
我觉得可以写 
时间充裕，考虑一下代码细节 
每个块的交界处直接不处理进max，每次拓块判断一下但是不要加l，块内sum，拓块时cur加上上一个块内的sum 
注意r的限制即可 
磕T2吧，后面的似乎连暴力都不会 
要是T2分拿到了后面暴力不写也大概有1=了
加油 
写不完了
明年再说吧 
*/
