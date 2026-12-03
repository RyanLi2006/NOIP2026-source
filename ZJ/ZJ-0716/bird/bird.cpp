#include<bits/stdc++.h>
#define For(i,j,k) for(int i=(j);i<=(k);i++)
#define foR(i,j,k) for(int i=(j);i>=(k);i--)
#define ull unsigned long long
#define double long double
#define i128 __int128
#define int long long
#define vi vector<int>
#define pb push_back
#define endl "\n"
using namespace std;
const int mod=1e9+7;
const int N=5010;
int csdbh;
int n,p,a[N],b[N],pos[N];
bool vis[1000010];
int pw10[20],ans;
int fast_pow(int x,int y){
	x%=mod;
	int res=1;
	while(y){
		if(y&1)res=(res*x)%mod;
		y>>=1;
		x=(x*x)%mod;
	}
	return res%mod;
}
void solve(){
	cin>>n>>p;
	ans=0;
	memset(vis,0,sizeof vis);
	int sum=1;
	pw10[0]=1;
	For(i,1,n){
		cin>>a[i];
		b[i]=a[i];
		pos[i]=i;sum*=i;
		pw10[i]=pw10[i-1]*10;
	}
	int nw=0,res=0;
	For(k,1,n){
		nw+=a[k]*pw10[k-1];
		res+=a[k];
	}
	ans+=fast_pow(p,res);
	ans%=mod;
	vis[nw]=1;
//	cerr<<nw<<"**"<<endl;
	For(path,0,n){
		For(i,1,sum){
			For(j,1,n)a[j]=b[j];
			For(j,1,n){
				int l=max(1ll,pos[j]-path);
				int r=min(n,pos[j]+path);
				nw=0,res=0;
				For(k,l,r)a[k]=pos[j];
				For(k,1,n){
					nw+=a[k]*pw10[k-1];
					res+=a[k];
				}
//				cerr<<path<<"!!"<<i<<" "<<j<<"++"<<nw<<"!!"<<endl;
				if(vis[nw])continue;
//				cerr<<"----------------"<<endl;
				ans+=fast_pow(p,res);
				ans%=mod;
				vis[nw]=1;
			}
			next_permutation(pos+1,pos+n+1);
		}
	}
	cout<<ans<<endl;
	return;
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int T=1;
	cin>>csdbh>>T;
	while(T--)solve();
	return 0;
}
