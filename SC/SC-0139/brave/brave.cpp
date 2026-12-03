#include<bits/stdc++.h>
#define fir first
#define sec second
#define int long long
#define pii pair<int,int>
#define tomin(a,b) a=min(a,b)
#define tomax(a,b) a=max(a,b)
#define fep(i,s,e) for(int i=s;i<e;i++)
#define pef(i,s,e) for(int i=s;i>e;i--)
#define rep(i,s,e) for(int i=s;i<=e;i++)
#define per(i,s,e) for(int i=s;i>=e;i--)
using namespace std;
bool c1;
const int N=5e5+5;
const int logN=22;
int c,T,n,q,sum[N],ss[N];
int a[N],x[N],b[N],y[N],r[N];
bool c2;
int find(int pl,int b,int tim){
	int l=1,r=n,res=0;
	while(l<=r){
		int mid=(l+r)/2;
		if(x[mid]<pl){
			l=mid+1;
			res=mid;
		}
		else r=mid-1;
	}
	int L=res,R=res+1,dir=1,cnt=0;//目前往左没走到 L,往右没走到 R
	while(tim>0){
		if(cnt==2)break;
		if(dir==1){
			if(R==n+1)break;
			if(a[R]>b){
				tim-=x[R]-pl;
				pl=x[R];
				dir=0;
				cnt++;
				continue;
			}
			if(x[R]-pl<=tim){
				tim-=x[R]-pl;cnt=0;
				pl=x[R];b+=a[R];R++;
			}
			else break;
		}
		else{
			if(L==0)break;
			if(a[L]>b){
				tim-=pl-x[L];
				pl=x[L];
				dir=1;
				cnt++;
				continue;
			}
			if(pl-x[L]<=tim){
				tim-=pl-x[L];cnt=0;
				pl=x[L];b+=a[L];L--;
			}
			else break;
		}
	}
//	cout<<L<<"-"<<R<<" ";
	return b;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
//	freopen("brave7.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	cout<<((&c1)-(&c2))/(1<<20);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		rep(i,1,n)cin>>a[i];
		rep(i,1,n)cin>>x[i];
		rep(i,1,q)cin>>b[i]>>y[i]>>r[i];
		rep(i,1,n)sum[i]=sum[i-1]+a[i];
		if(c<=9){
			rep(i,1,q){
				int ans=find(y[i],b[i],r[i]);
				cout<<ans<<" ";
			}
			cout<<"\n";
			continue;
		}
		if(15<=c&&c<=17){
			rep(i,1,n)ss[i]=a[i]-sum[i-1];
			rep(i,1,n)tomax(ss[i],ss[i-1]);
			rep(i,1,q){
				int L=1,R=n,ans=0;
				while(L<=R){
					int mid=(L+R)/2;
					int flg=1;
					if(r[i]<x[mid]-y[i])flg=0;
					if(b[i]<ss[mid])flg=0;
					if(flg){
						L=mid+1;
						ans=mid;
					}
					else R=mid-1;
				}
				ans=sum[ans]+b[i];
				cout<<ans<<" ";
			}
			cout<<"\n";
			continue;
		}
		rep(i,1,q){
			int ans=find(y[i],b[i],r[i]);
			cout<<ans<<" ";
		}
		cout<<"\n";
		continue;
	}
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
4 5 1000000000000000

0 1
6 6
8 30 2 1 1 1
-6 -4 -2 0 2 4
5 -7 1
5 -7 1
5 -7 2
4 -7 1000
5 -7 1000
6 -7 1000
*/