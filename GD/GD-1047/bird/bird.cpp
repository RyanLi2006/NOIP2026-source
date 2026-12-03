#include<bits/stdc++.h>
#define x0 x_0
#define x1 x_1
#define y0 y_0
#define y1 y_1
#define yn y_n
#define j0 j_0
#define j1 j_1
#define jn j_n
#define k0 k_0
#define k1 k_1
#define d0 d_0
#define d1 d_1
#define LL long long
#define LD long double
#define Big __int128
#define STR string
#define US unsigned
#define ZPB push_back
#define ZPF push_front
#define PPB pop_back
#define PPF pop_front
#define next NXTNXT
#define UPB upper_bound
#define LWB lower_bound
#define mem(x,val) memset(x,val,sizeof(x))
using namespace std;
const int mod=(int)1e9+7;
template<typename Name> inline void added(Name &x,int y) {x+=y;if(x>=mod) x-=mod;return ;}
template<typename Name> inline void mnsed(Name &x,int y) {x-=y;if(x<0) x+=mod;return ;}
inline int add(int x,int y) {x+=y;if(x>=mod) x-=mod;return x;}
inline int mns(int x,int y) {x-=y;if(x<0) x+=mod;return x;}
const int N=5010;
int ces,test,n,a[N];
LL qp[N*N],p;
void Init_qp(){
	qp[0]=1;
	for(int i=1;i<=n*n;++i) qp[i]=(qp[i-1]*p)%mod;
	return ;
}
namespace Subtask1{
	inline int incode(int a[]){
		int ret=0;
		for(int i=1;i<=n;++i) ret=ret*(n+1)+a[i];
		return ret;
	}
	inline void decode(int a[],int val){
		for(int i=n;i>=1;--i) a[i]=val%(n+1),val/=(n+1);
		return ;
	}
	const int BIT=200010;
	bitset<BIT> vis;
	int b[N],c[N],up;
	queue<int> q;
	void solve(){
		while(test--){
			cin>>n>>p,Init_qp();
			for(int i=1;i<=n;++i) cin>>a[i],b[i]=n;
			up=incode(b);
			for(int i=0;i<=up;++i) vis[i]=0;
			int cs=incode(a);
			vis[cs]=1,q.push(cs);
			while(q.size()){
				int val=q.front();
				q.pop(),decode(b,val);
				for(int x=1;x<=n;++x)
					for(int l=x;l>=1;--l)
						for(int r=x;r<=n;++r){
							memcpy(c,b,(n+1)*sizeof(int));
							for(int i=l;i<=r;++i) c[i]=x;
							int new_v=incode(c);
							if(!vis[new_v]) vis[new_v]=1,q.push(new_v);
						}
			}
			int ans=0;
			for(int i=0;i<=up;++i){
				if(!vis[i]) continue;
				decode(b,i);
				int sum=0;
				for(int j=1;j<=n;++j) sum+=b[j];
				added(ans,qp[sum]);
			}
			cout<<ans<<"\n";
		}
		return ;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>ces>>test;
	if(ces>=1 && ces<=2) Subtask1::solve();
	return 0;
}

/*
input1:

1 3
1 2
0
2 2
1 2
3 1
2 1 0

output1:

3
28
19

input2:

2 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3

output2:

15
28
29571247
801684720
130589849

*/
