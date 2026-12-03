#include<bits/stdc++.h>

using namespace std;

#define int long long

#define rp(i,j,k) for(int i=(j);i<=(k);i++)
#define pr(i,j,k) for(int i=(j);i>=(k);i--)
#define pii pair<int,int>
#define mp make_pair
#define eb emplace_back
#define vi vector<int>
#define sz(x) ((int)(x).size())
void gmax(int &x,int y){x=max(x,y);}
void gmin(int &x,int y){x=min(x,y);}

const int N=1e6+5;
const int p=1e9+7;
int n,k,g[N],ans=0;

int calc(vi vec){
	int sum=0;
	rp(i,0,n-1)
		sum=sum*(n+1)+vec[i];
	return sum;
}

int qpow(int x,int y){
	int s=1;
	while(y){
		if(y&1)s=s*x%p;
		x=x*x%p;y>>=1;
	}
	return s;
}

void dfs(vi vec){
	if(g[calc(vec)])return;
	g[calc(vec)]=true;
	int sum=0;
	rp(i,0,n-1)
		sum+=vec[i];
	ans=(ans+qpow(k,sum))%p;
	vi sa=vec;
	rp(i,1,n){
		rp(l,1,i){
			rp(r,i,n){
				vec=sa;
				rp(j,l,r)
					vec[j-1]=i;
				dfs(vec);	
			}
		}
	}
	return;
}

void solve(){
	memset(g,0,sizeof(g));
	cin>>n>>k;
	vi vec;
	rp(i,1,n){
		int x;cin>>x;
		vec.eb(x);
	}
	ans=0;
	dfs(vec);
	cout<<ans<<"\n";
	return;
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--)solve();
	return 0;
}
