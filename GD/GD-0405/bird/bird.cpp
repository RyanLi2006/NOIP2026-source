#include<bits/stdc++.h>
#define mod 1000000007
#define int long long
#define N 5005
using namespace std;
int c,t,n,s,r,x,y,i,j,k,l,q,a[N],p[N],dp[505][505][505];
signed main(){
	cin.tie(0)->sync_with_stdio(0);
	mt19937 rng(time(0));
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p[1];
		for(i=1;i<=n;i++)cin>>a[i];
		p[0]=1;
		for(i=2;i<=n*n;i++)p[i]=p[i-1]*p[1]%mod;
		if(n>6){
			for(i=1;i<=n;i++)dp[i][i][1]=(1+p[i])%mod;
			for(i=2;i<=n;i++){
				for(j=1;i+j-1<=n;j++){
					l=j;
					r=i+j-1;
					for(k=0;k<=n;k++){
						(dp[l][r][0]+=dp[l+1][r-1][k]*p[(2+k)*r])%=mod;
						(dp[l][r][0]+=dp[l][r-1][k]*p[(1+k)*r])%=mod;
						(dp[l][r][k+1]+=dp[l][r-1][k])%=mod;
					}
					for(k=l+1;k<r;k++){
						for(x=0;x<=n;x++){
							for(y=0;y<=n;y++){
								(dp[l][r][0]+=dp[l][k-1][x]*dp[k+1][r-1][y]%mod*p[(2+x+y)*r])%=mod;
							}
						}
					}
				}
			}
			s=0;
			for(i=0;i<=n;i++)(s+=dp[1][n][i])%=mod;
			cout<<(2*s-1)%mod<<'\n';
			continue;
		}
		basic_string<int>b;
		set<basic_string<int> >s;
		b.resize(n+5);
		for(j=1;j<=500000;j++){
			for(i=1;i<=n;i++)b[i]=a[i];
			s.insert(b);
			for(i=1;i<=10;i++){
				l=rng()%n+1;
				r=rng()%n+1;
				if(l>r)swap(l,r);
				x=rng()%(r-l+1)+l;
				for(k=l;k<=r;k++)b[k]=x;
				s.insert(b);
			}
		}
		r=0;
		for(auto i:s){
			q=0;
			for(auto j:i)q+=j;
			(r+=p[q])%=mod;
		}
		cout<<r<<'\n';
	}
	return 0;
}
/*
//性质B:若将i-b[i]连边,则边只在端点相交
//区间外的点,也可以向内,但内不得向外
//不合法,当且仅当存在b[i-1]>b[i],b[i-1]!=a[i-1],b[i]!=a[i]
*/
/*
0 1
3 1
0 0 0
0 1
4 1
0 0 0 0
0 1
5 1
0 0 0 0 0
*/
/*
0 1
1 2
0
*/
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
