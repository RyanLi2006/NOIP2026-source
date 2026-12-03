//#include<bits/stdc++.h>
#include<algorithm>
#include<iostream>
#include<cstring>
#include<iomanip>
#include<cstdio>
#include<string>
#include<vector>
#include<cmath>
#include<ctime>
#include<deque>
#include<queue>
#include<stack>
#include<list>
#include<set>
using namespace std;

template<typename T>
void Read(T &x){
	T w=1;
	x=0;
	char ch=getchar_unlocked();
	for(;ch<'0'||'9'<ch;ch=getchar_unlocked()){
		if(ch=='-'){
			w=-1;
		}
	}
	for(;'0'<=ch&&ch<='9';ch=getchar_unlocked()){
		x=(x<<3)+(x<<1)+(ch^'0');
	}
	x*=w;
}

template<typename T>
void Write(T x){
	static char s[35];
	int top=0;
	if(x<0){
		putchar_unlocked('-');
		x=-x;
	}
	do{
		s[++top]=x%10^'0';
		x/=10;
	}while(x);
	while(top){
		putchar_unlocked(s[top--]);
	}
}

typedef long long ll;
constexpr const int N=5e5;
constexpr const int inf=0x3f3f3f3f;
int n,a[N+1],x[N+1];
ll pre[N+1],preV[N+1],suf[N+1+1],sufV[N+1+1];
struct ST{
	ll st[N+1][__lg(N+1)+1];
	
	inline void build(ll a[],int n){
		for(int i=1;i<=n;i++){
			st[i][0]=a[i];
		}
		for(int i=1;(1<<i)<=n;i++){
			for(int x=1;x+(1<<i)-1<=n;x++){
				st[x][i]=max(st[x][i-1],st[x+(1<<i-1)][i-1]);
			}
		}
	}
	inline ll query(int l,int r){
		int s=__lg(r-l+1);
		return max(st[l][s],st[r-(1<<s)+1][s]);
	}
}stPreV,stSufV;
inline bool checkR(int i,int j,ll b,ll r,int R){
	return x[j]-x[i]<=r&&b>=pre[R-1]+stPreV.query(R,j);
}
inline int findR(int R,ll b,int y,ll pr){
	int l=R,r=n,ans=-1;
	while(l<=r){
		int mid=l+r>>1;
		if(checkR(y,mid,b,pr,R)){
			ans=mid;
			l=mid+1;
		}else{
			r=mid-1;
		}
	}
	return ans;
}
inline bool checkL(int i,int j,ll b,ll r,int L){
	return x[i]-x[j]<=r&&b>=suf[L+1]+stSufV.query(j,L);
}
inline int findL(int L,ll b,int y,ll pr){
	int l=1,r=L,ans=-1;
	while(l<=r){
		int mid=l+r>>1;
		if(checkL(y,mid,b,pr,L)){
			ans=mid;
			r=mid-1;
		}else{
			l=mid+1;
		}
	}
	return ans;
}
inline ll query(ll b,int y,ll r){
	int op=1;
	int L=lower_bound(x+1,x+n+1,y)-x-1;
	int R=upper_bound(x+1,x+n+1,y)-x;
	bool last=true;
	if(op==1){
		if(R==n+1){
			return b;
		}
		int p=R;
		r-=x[p]-y;
		y=x[p];
		if(r<0){
			return b;
		}
		if(b>=a[p]){
			b+=a[p];
			R++;
			last=true;
		}else{
			last=false;
			op=-op;
		}
	}
	y=lower_bound(x+1,x+n+1,y)-x;
	while(r>0){
		if(op==1){
			if(R==n+1){
				break;
			}
			if(r<x[R]-x[y]){
				break;
			}
			int p=findR(R,b,y,r);
			if(p==-1){
				if(!last){
					break;
				}
				r-=x[R]-x[y];
				y=R;
				last=false;
				op=-op;
			}else{
				r-=x[p]-x[y];
				b+=pre[p]-pre[R-1];
				R=p+1;
				y=p;
				last=true;
			}
		}else{
			if(!L){
				break;
			}
			int p=findL(L,b,y,r);
			if(p==-1){
				if(!last){
					break;
				}
				r-=x[y]-x[L];
				y=L;
				last=false;
				op=-op;
			}else{
				r-=x[y]-x[p];
				b+=pre[L]-pre[p-1];
				L=p-1;
				y=p;
				last=true;
			}
		}
	}
	return b;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	//~ ios::sync_with_stdio(false);
	//~ cin.tie(0);cout.tie(0);
	
	int st=clock();
	
	int c,T;
	Read(c);Read(T);
	//~ cin>>c>>T;
	while(T--){
		int q;
		Read(n);Read(q);
		//~ cin>>n>>q;
		for(int i=1;i<=n;i++){
			Read(a[i]);
			//~ cin>>a[i];
			pre[i]=pre[i-1]+a[i];
			preV[i]=a[i]-pre[i-1];
		}
		stPreV.build(preV,n);
		suf[n+1]=sufV[n+1+1]=0;
		for(int i=n;1<=i;i--){
			suf[i]=suf[i+1]+a[i];
			sufV[i]=a[i]-suf[i+1];
		}
		stSufV.build(sufV,n);
		for(int i=1;i<=n;i++){
			Read(x[i]);
			//~ cin>>x[i];
		}
		while(q--){
			int b,y;
			ll r;
			Read(b);Read(y);Read(r);
			//~ cin>>b>>y>>r;
			Write(query(b,y,r));
			putchar_unlocked(' ');
			//~ cout<<query(b,y,r)<<' ';
		}
		putchar_unlocked('\n');
		//~ cout<<'\n';
	}
	
	cerr<<"used "<<1.0*(clock()-st)/CLOCKS_PER_SEC<<"s\n";
	
	cout.flush();

	/*fclose(stdin);
	fclose(stdout);*/
	return 0;
}
/*
0 1
6 1
2 16 13 26 1 15
367210202 367210204 367210221 367210232 367210234 367210242
12 367210193 726

14
*/
/*
0 1
6 1
20 4 2 15 29 26
-17 -1 6 10 15 17
7 0 444

13
*/
/*
0 1
6 6
20 4 2 15 29 26
-713189727 -713189711 -713189704 -713189700 -713189695 -713189693
7 -713189710 444
8 -713189675 6
23 -713189684 799
9 -713189702 193
10 -713189718 678
1 -713189723 969

13 8 23 85 86 1
*/
/*
0 1
6 1
23 4 13 10 5 24
-923562143 -923562134 -923562126 -923562118 -923562116 -923562105
7 -923562140 657

11 
*/
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
100 2 1

100
*/
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

17 12 100 4
*/
/*
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2

3
*/
/*
0 1
6 1
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 2

27
*/
