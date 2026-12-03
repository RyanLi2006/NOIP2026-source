#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define igate(x,y) for(int i=(x);i<=(y);i++)
#define jgate(x,y) for(int j=(x);j<=(y);j++)
#define kgate(x,y) for(int k=(x);k<=(y);k++)
#define rev_igate(x,y) for(int i=(x);i>=(y);i--)
#define rev_jgate(x,y) for(int j=(x);j>=(y);j--)
#define rev_kgate(x,y) for(int k=(x);k>=(y);k--)

typedef pair<int,int> P;
typedef tuple<int,int,int> tri;
typedef tuple<int,int,int,int>quad;

const int N=5e2+7,M=1e5+10,mod=1e9+7,inf=0x3f3f3f3f3f3f3f3f;
int ID,n,p,sum=0;
int a[N],b[N];

int qpow(int x,int p){
	int res=1;
	while(p){
		if(p&1)res=res*x%mod;
		p>>=1;
		x=x*x;
	}
	return res;
}

bool f[N][N][N];
void gof(){
	igate(1,n)jgate(1,n)kgate(0,n)f[i][j][k]=false;
	igate(1,n){
		f[i][i][b[i]]=true;
	}
	
	for(int col=0;col<=n;col++)
	for(int len=2;len<=n;len++){
		for(int l=1;l+len-1<=n;l++){
			int r=l+len-1;
			kgate(l,r-1){
				for(int tcol=min(col,1ll);tcol<=n;tcol++){
					if(l<=tcol&&tcol<=r){
						f[l][r][col]|=(f[l][k][tcol]&f[k+1][r][col]);
					}
				}
			}
		}
	}
}

void dfs(int x){
	if(x==n+1){
		gof();
		bool flag=0;
		igate(0,n)flag|=f[1][n][i];
		if(flag==true){
			int res=0;
			igate(1,n)res+=b[i];
			sum=(sum+qpow(p,res))%mod;
		}
		return ;
	}
	if(a[x]!=0){
		b[x]=a[x];
		dfs(x+1);
	}else{
		igate(0,n){
			b[x]=i;
			dfs(x+1);
		}
	}
}

void Main(){
	sum=0;
	
	cin>>n>>p;
	igate(1,n)cin>>a[i];
	dfs(1);
	
	cout<<sum<<endl;
}
signed main(){
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	int T;cin>>ID>>T;
	for(int i=1;i<=T;i++) 
	Main();
	
	return 0;
}
/*
15 1
5 1
1 2 3 4 2
1 3 5 7 9
1 0 6
*/
