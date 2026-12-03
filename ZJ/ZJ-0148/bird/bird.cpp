#include<bits/stdc++.h>
using namespace std;
#define int long long
#define CK cerr<<"\n"<<1.0*fabs(&ED-&ST)/1024/1024<<"MB\n";
bool ST;
const int N=5010,mod=1e9+7;
int C,T,n,p,a[N],ans;
array<int,7>b;
map<array<int,7>,int>mp;
inline int ksm(int x,int y){
	int res=1;
	for(;y;y>>=1){
		if(y&1) res=res*x%mod;
		x=x*x%mod;
	}return res;
}
void dfs(){
	if(mp.count(b)) return ;
	mp[b]=1;
	int la=0;
//	cout<<"\nb: ";
	for(int i=1;i<=n;++i){
//		cout<<b[i]<<' ';
		la+=b[i];
	}
	ans+=ksm(p,la);
	ans%=mod;
//	if(ans>=mod) ans-=mod;
	
//	cout<<"\n";
	
	array<int,6> c;
	for(int i=1;i<=n;++i) c[i]=b[i];
	for(int i=1;i<=n;++i){
		for(int l=i;l>=1;--l){
			b[l]=i;
			for(int r=i;r<=n;++r){
				b[r]=i;				
				dfs();
			}
			for(int r=i+1;r<=n;++r) b[r]=c[r];
		}
		for(int j=1;j<=n;++j) b[j]=c[j];
	}
}
bool ED;
signed main(){
//	freopen("bird3.in","r",stdin);
//	freopen("bird.out","w",stdout);

	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>C>>T;
	for(int MF=1;MF<=T;++MF){
		cin>>n>>p;
		for(int i=1;i<=n;++i){
			cin>>a[i];
			b[i]=a[i];
		}
		ans=0;
		dfs();
		cout<<ans<<"\n";
		
		mp.clear();
		for(int i=0;i<=6;++i) a[i]=b[i]=0;
	}
	CK
	return 0;
}
/*
0 3
1 2
0
2 2 
1 2
3 1
2 1 0

0 5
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


0 5
16 898705158
1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16
16 334165988
0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0
16 720028733
4 6 0 5 9 4 7 5 9 10 15 15 12 11 11 16
16 290137386
5 4 4 3 0 1 15 3 15 12 8 1 12 9 1 14
16 768619920
8 1 12 9 4 5 13 9 10 16 3 11 6 14 15 7
*/