#include<bits/stdc++.h>
#define int long long
using namespace std;
namespace solve{
	int read(){
		int x=0,f=1;char ch=getchar();
		while(!isdigit(ch)){if(ch=='-')f=-f;ch=getchar();}
		while(isdigit(ch)){x=(x<<3)+(x<<1)+ch-'0';ch=getchar();}
		return x*f;
	}
	const int mod=1e9+7;
	int qpow(int a,int b,int mod){
		int res=1;
		for(;b;b>>=1){
			if(b&1)res=res*a%mod;
			a=a*a%mod;
		}
		return res;
	}
	set<vector<int>>s;
	int n,p;vector<int>a;
	int calc(vector<int>&g){
		int res=0;
		for(auto i:g)res+=i;
		return qpow(p,res,mod);
	}
	void main(){
		n=read();p=read();
		for(int i=0;i<n;i++)
			a.push_back(read());
		int pl[5005];
		for(int i=0;i<n;i++)pl[i]=i;
		do{
			for(int i=0;i<n;i++){
				for(int l=0;l<=pl[i];l++)
					for(int r=pl[i];r<n;r++){
						vector<int>b=a;
						for(int j=l;j<=r;j++)
							a[j]=pl[i]+1;
						s.insert(b);
					}
			}
		}while(next_permutation(pl,pl+n));
		int rlt=0;
		for(auto v:s)rlt=(rlt+calc(v))%mod;
		cout<<rlt<<endl;
	}
}
int c,T;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=solve::read();T=solve::read();
	while(T--)solve::main();
	return 0;
}