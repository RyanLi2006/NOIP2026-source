#include<bits/stdc++.h>
#define int long long
#define lop(i,a,b) for(int i=a;i<=b;i++)
#define pol(i,a,b) for(int i=a;i>=b;i--)
#define fi first
#define se second
using namespace std;
const int NN=5e5+5,INF=0x3f3f3f3f3f3f3f3f;
int n,q,a[NN],x[NN];
int s[NN];
int st[30][NN];
void ST(){
	lop(i,1,n)st[0][i]=a[i];
	lop(i,1,__lg(n)){
		lop(j,1,n-(1<<i)+1){
			st[i][j]=max(st[i-1][j],st[i-1][j+(1<<i-1)]);
		}
	}
	return;
}
int Max(int l,int r){
	int t=__lg(r-l);
	return max(st[t][l],st[t][r-(1<<t)+1]);
}
int Rpos(int p,int cptt){
	int l=p,r=n+1;
	while(l<r){
		int mid=l+r>>1;
		if(Max(p,mid)>cptt)r=mid;
		else l=mid+1;
	}
	return l;
}
int Lpos(int p,int cptt){
	int l=0,r=p;
	while(l<r){
		int mid=l+r+1>>1;
		if(Max(mid,p)>cptt)l=mid;
		else r=mid-1;
	}
	return l;
}
int GetAns(int b/*攻击力*/,int y/*位置*/,int r/*寿命*/){
	if(y>x[n])return b;
	int L=lower_bound(x+1,x+1+n,y)-x-1;//未吃到的最左和最右的魔物的编号 
	int R=L+1;
	int dir=1;//1表示向右 
	while(1){
		if(a[L]>b&&a[R]>b)return b;//勇士怒发冲冠，直接自刎归天
		if(dir){ 
			if(r<(x[R]-y))return b;
			r-=(x[R]-y),y=x[R];//先走到位置 
			int RP=Rpos(R,b);//找到编号为R及之后的魔物中攻击力大于现在攻击力的 
			if(r>=(x[RP]-y)){//可以走到 
				//吃掉 R到RP-1的魔物
				b+=s[RP-1]-s[R-1];
				r-=(x[RP]-y),y=x[RP],R=RP;
			}else{
				int p=upper_bound(x+1,x+1+n,y+r)-x-1;//p表示能吃到的最远位置 
				b+=s[p]-s[R-1],R=p,y=x[p];
				return b;
			}
			//判断是否转向
			if(R==n+1)return b;//杀穿了 
			else if(a[R]>b)dir=0;
		}else {
			if(r<(y-x[L]))return b;
			r-=(y-x[L]),y=x[L];
			int LP=Lpos(L,b);//找到编号为L及之前的魔物中攻击力大于现在攻击力的 
			if(r>=(y-x[LP])){
				b+=s[L]-s[LP];
				r-=(y-x[LP]),y=x[LP],L=LP;
			}else{
				int p=lower_bound(x+1,x+1+n,y-r)-x;
				b+=s[L]-s[p-1],L=p,y=x[p];
				return b;
			}
			if(L==0)return b;
			else if(a[L]>b)dir=1;
		}
	}
	return b;
}
void Work(){
	cin>>n>>q;
	lop(i,1,n)cin>>a[i];
	lop(i,1,n)s[i]=s[i-1]+a[i];
	lop(i,1,n)cin>>x[i];
	x[n+1]=INF,x[0]=-INF;
	a[n+1]=INF,a[0]=INF;
	ST();
	lop(i,1,q){
		int b,y,r;cin>>b>>y>>r;
		cout<<GetAns(b,y,r)<<" ";
	}
	cout<<"\n";
	return;
}
signed main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--)Work();
	return 0;
}/*
0 1
6 1
30 8 1 8 1 1
-6 -4 -2 0 2 4
7 -1 5



6 -1
2 2 30 1 1 1
-6 -4 -2 0 2 4
2 -7 1000

0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000
*/