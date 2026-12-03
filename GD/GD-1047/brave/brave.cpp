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
const int N=500010,LOG=19;
template<typename Name> inline Name ABS(Name x) {return (x>=0 ? x : -x);}
int ces,test,n,q,Log[N],a[N],p[N],smx[N][LOG+1];
LL sum[N];
inline int qry_mx(int l,int r){
	int k=Log[r-l+1];
	return max(smx[l][k],smx[r-(1<<k)+1][k]);
}
void Big_Init(){
	Log[0]=-1;
	for(int i=1;i<N;++i) Log[i]=Log[i>>1]+1;
	return ;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	Big_Init(),cin>>ces>>test;
	while(test--){
		cin>>n>>q;
		for(int i=1;i<=n;++i) cin>>a[i],smx[i][0]=a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;++i) cin>>p[i];
		for(int j=1;j<=LOG;++j)
			for(int i=1;i+(1<<j)-1<=n;++i)
				smx[i][j]=max(smx[i][j-1],smx[i+(1<<(j-1))][j-1]);
		while(q--){
			LL b,tim;
			int x,l,r;
			cin>>b>>x>>tim,l=LWB(p+1,p+n+1,x)-p,r=l-1;
			if(l==n+1 || tim<p[l]-x) {cout<<b;if(q) cout<<" ";continue;}
			tim-=(p[l]-x),x=p[l];
			int fx=1,filcnt=0;
			// fx=1: towards; fx=0: backwards.
			while(true){
				if((!fx && l==1) || (fx && r==n) || filcnt==2) break;
//				cerr<<"b="<<b<<" tim="<<tim<<" fx="<<fx<<" l="<<l<<" r="<<r<<" x="<<x<<"\n";
				if(fx){
					// [r+1,n]
					if(a[r+1]>b){
						// can't arrive
						++filcnt,tim-=ABS(p[r+1]-x);
						if(tim<0) break;
						x=p[r+1],fx^=1;
						continue;
					}
					int L=r+1,R=n,res=r;
					while(L<=R){
						int mid=(L+R)>>1;
						if(qry_mx(r+1,mid)<=b && p[mid]-x<=tim) res=mid,L=mid+1;
						else R=mid-1;
					}
					filcnt=0,b+=sum[res]-sum[r];
					if(res==n || p[res+1]-x>tim) break;
					tim-=(p[res]-x),x=p[res],r=res;
					if(tim<0) break;
				}else{
					// [1,l-1]
					if(a[l-1]>b){
						// can't arrive
						++filcnt,tim-=ABS(x-p[l-1]);
						if(tim<0) break;
						x=p[l-1],fx^=1;
						continue;
					}
					int L=1,R=l-1,res=l;
					while(L<=R){
						int mid=(L+R)>>1;
						if(qry_mx(mid,l-1)<=b && x-p[mid]<=tim) res=mid,R=mid-1;
						else L=mid+1;
					}
					filcnt=0,b+=sum[l-1]-sum[res-1];
					if(res==1 || x-p[res-1]>tim) break;
					tim-=(x-p[res]),x=p[res],l=res;
					if(tim<0) break;
				}
			}
			cout<<b;
			if(q) cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

/*
input1:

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
4 5 1000000000000000

output1:

3 1
17 12 100 4

input2:

0 1
6 6
2 1 30 1 1 1
-6 -4 -2 0 2 4
29 -7 2
29 -7 3
29 -7 4
28 -7 1000
29 -7 1000
30 -7 1000

output2:

31 32 32 64 65 66

input3:

0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

output3:

6 7 7 8 8 6

*/
