#include<bits/stdc++.h>
using namespace std;
using int3=int;
#define int long long
#define pb push_back
#define siz(s) ((int)s.size())
#define el '\n'
#define de(x) cerr<<#x<<'='<<x<<' '
#define pp(x) __builtin_popcountll(x)
#define P pair<int,int>
#define fi first
#define se second
template<class A,class B> inline int cn(A &x,B y){
    if(y<x){
        x=y;return 1;
    }
    return 0;
}
template<class A,class B> inline int cm(A &x,B y){
    if(y>x){
        x=y;return 1;
    }
    return 0;
}
bool stm;
const int mod=1e9+7,N=5e3+10;
int o,n,a[N],b[N],bs,pw[N];
inline int qpow(int y){
	if(y<N)return pw[y];
	int ans=1,x=bs;
	while(y){
		if(y&1)ans=ans*x%mod;
		x=(x*x)%mod;y>>=1;
	}
	return ans;
}
inline void ad(int &x,int y){
	x=(x+y)%mod;
}
namespace sub1{
	int sum,fl;
	int c[N];
	int wk(){
		for(int l=1,r=0;r<=n;l=r+1){
			r=l;
			for(;r<=n&&c[r];r++);
			for(int i=l;i<r;i++){
				if(b[i]<l||b[i]>=r)return 0;
				if(b[i]<i){
					for(int j=b[i];j<i;j++)if(b[j]>=i)return 0;
				}else{
					for(int j=i;j<b[i];j++)if(b[j]<=i)return 0;
				}
			}
		}
		return 1;
	}
	void dfs2(int x){
		if(fl)return;
		if(x==n+1){
			if(wk())fl=1;
			return;
		}
		if(b[x]==a[x]){
			c[x]=0;dfs2(x+1);	
		}
		c[x]=1;
		dfs2(x+1);
	}
	void ck(){
		fl=0;
		dfs2(1);
		if(fl){
			int s=0;
			for(int i=1;i<=n;i++)s+=b[i];
			ad(sum,qpow(s));
		}
	}
	void dfs1(int x){
		if(x==n+1){
			ck();
			return;
		}
		if(!a[x]){
			b[x]=0;dfs1(x+1);
		}
		for(int i=1;i<=n;i++){
			b[x]=i;dfs1(x+1);
		}
	}
	void solve(){	
		sum=0;
		dfs1(1);
		cout<<(sum%mod+mod)%mod<<el;
	}
}
void solve(){
	cin>>n>>bs;
	pw[0]=1;
	for(int i=1;i<N;i++)pw[i]=pw[i-1]*bs%mod;
	for(int i=1;i<=n;i++)cin>>a[i];
//	if(o<=2){
		sub1::solve();
//	}else{
//		
//	}
}
bool edm;
signed main(){
	cerr<<&edm-&stm<<el;
     freopen("bird.in","r",stdin);
     freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
	int T;    
    cin>>o>>T;
    while(T--)solve();
    return 0;
}
/*
bird
*/
