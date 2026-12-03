#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int nmax = 5e5+5;
// luogu 1159764
// rp++

/*
题目关键信息 or 要点
防止双目失明没看见：

坐标互不相同
x1<x2<...<xn

初始面向正方向 dir=1
一秒走一格

攻击力 atk>=怪物 i : atk+=a[i]
else : dir=-dir 


勇者要么沿着 Z 型路线（来回转向）一直推进
要么最后在两只怪物之间来回走路

需要处理出勇者征服过的位置
征服的位置为：勇者到过的 且 没怪物或怪物已被击败的 地方 
那么勇者此时的实力 b' = 征服过的地方的怪物战力 a[i] 之和 + b 
得到了 b'

*/ 
int n,q;
int a[nmax],x[nmax];

struct queries{
	int b,y;ll r;
}qs[nmax];

int vals[nmax<<2];int vidx;
int getid(int x){
	return lower_bound(vals+1,vals+1+vidx,x)-vals;
}

inline ll dist(int i,int j){
	return vals[max(i,j)]-vals[min(i,j)];
}

// need : 区间和 区间 max

int B[nmax<<2];
int sum[nmax<<2];
inline ll qsum(int l,int r){
	return sum[r]-sum[l-1];
}
int st[nmax<<2][21];
int lg2[nmax<<2]; 
inline int qmax(int l,int r){
	int k=lg2[r-l+1];
	return max(st[l][k],st[r-(1<<k)+1][k]);
}

inline void sol(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
 	cin>>a[i];
 }
 vidx=0;
 for(int i=1;i<=n;i++){
	 cin>>x[i];
	 
	 vals[++vidx]=x[i];
	 vals[++vidx]=x[i]+1;
	 vals[++vidx]=x[i]-1;
 }
	for(int i=1;i<=q;i++){
		cin>>qs[i].b>>qs[i].y>>qs[i].r;
		
		vals[++vidx]=qs[i].y;
	}

 vals[0]=-2e9;vals[++vidx]=2e9;	
	sort(vals+1,vals+1+vidx);
	vidx=unique(vals+1,vals+1+vidx)-vals-1;

	
	for(int i=1,j=1;i<=vidx;i++){
		if(j<=n and vals[i]==x[j]){
			B[i]=a[j];j++;
		}else B[i]=0;
	} 
	for(int i=1;i<=vidx;i++)sum[i]=sum[i-1]+B[i];
	for(int i=1;i<=vidx;i++){
		st[i][0]=B[i];
	}
	for(int k=1;k<=lg2[vidx];k++)
		for(int i=1;i+(1<<k)-1<=vidx;i++){
			st[i][k]=max(st[i][k-1],st[i+(1<<k-1)][k-1]);
		}
	int m=vidx;

 for(int id_q=1;id_q<=q;id_q++){
 	int b=qs[id_q].b,y=qs[id_q].y;
		ll r=qs[id_q].r;
 	int L=getid(y),R=getid(y);
 	ll ans=b;
 	ll steps=0;
 	int dir=1;
 	
 	int notL=2e9+10,notR=2e9+10;
 	
 	while(steps<=r){
			if(dir==1){
 		 steps+=dist(L,R);
 		 if(steps>r)break;
 		 
 		 if(vals[R]>x[n])break;
 		 
 		 // 瓶颈是这一段的查找 
 		 
 		 while(R+1<=m and vals[R]<2e9 and steps+dist(R,R+1)<=r and B[R+1]<=ans){
 		 	ans+=B[R+1];
 		 	//cout<<B[R+1]<<", ";
 		 	steps+=dist(R,R+1);
 		 	R++;
 		 	if(steps>r){
 	 	 	ans-=B[R-1];
				  break;
				 }
 		 	if(vals[R]>x[n])break;
				}
				if(steps>r)break;
				if(vals[R]>x[n])break;
				if(vals[R+1]>x[n])break;
				if(R+1>m)break;
				if(B[R+1]>ans){
					steps+=dist(R,R+1)*2;
					dir=-dir;
					if(notR==R+1)break;
					notR=R+1;
				}else break;
 		 
 		 continue;
			}
			// dir=-1
			steps+=dist(R,L);
			if(steps>r)break;
			
			if(vals[L]<x[1])break;
			
			while(L-1>=1 and vals[L]>-2e9 and steps+dist(L,L-1)<=r and B[L-1]<=ans){
 	 	ans+=B[L-1];
 	 	steps+=dist(L,L-1);
 	 	L--;
 	 	if(steps>r){
 	 		ans-=B[L+1];
				 break;
				}
 	 	if(vals[L]<x[1])break;
			}
			if(steps>r)break;
			if(vals[L]<x[1])break;
			if(vals[L-1]<x[1])break;
			if(L-1<1)break;
			if(B[L-1]>ans){
				steps+=dist(L,L-1)*2;
				dir=-dir;
				if(notL==L-1)break;
				notL=L-1;
			}else break;
		}
		cout<<ans<<" \n"[id_q==q]; 
	}
	//cout<<'\n';
	return;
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
4 5 100000000000
*/

// problem : out 偏大 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	lg2[1]=0;
	for(int i=2;i<(nmax<<2);i++)lg2[i]=lg2[i/2]+1;
	int testid,cases;cin>>testid>>cases;
	while(cases--)sol();
	return(0);
	cout<<"rp++"; 
}
