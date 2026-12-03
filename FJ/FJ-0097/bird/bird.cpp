#include <bits/stdc++.h>
#define N 5005
#define int long long
#define mod 1000000007
using namespace std;
int read(){
	int x=0;
	char ch=getchar();
	bool f=false;
	while(!isdigit(ch)){
		if(ch=='-'){
			f=true;
		}
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return f?-x:x;
}
int c,t,n,p,a[N],ans;
unordered_map<int,bool> mp;
int hsh(){
	int tmp=0;
	for(int i=1;i<=n;i++){
		tmp=(tmp*133+a[i]*97)%mod;
	}
	return tmp;
}
int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1){
			ans=ans*a%mod;
		}
		b>>=1;
		a=a*a%mod;
	}
	return ans;
}
void dfs(){
	vector<int> V;
	V.push_back(0);
	for(int i=1;i<=n;++i){
		int sum=0,tmp=0;
		for(int j=1;j<=n;++j){
			sum=(sum+a[j])%mod;
			V.push_back(a[j]);
		}
		tmp=sum;
		for(int j=1;j<=i;++j){
			for(int k=j;k<=n;++k){
				sum=(sum-a[k]+i+mod)%mod;
				a[k]=i;
				if(k>=i){
					int tmp=hsh();
					if(!mp[tmp]){
						mp[tmp]=true;
						ans=(ans+qpow(p,sum))%mod;
						dfs();
					}
				}
			}
			for(int k=1;k<=n;++k){
				a[k]=V[k];
			}
			sum=tmp;
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),p=read();
		int sum=0;
		for(int i=1;i<=n;i++){
			a[i]=read();
			sum=(sum+a[i])%mod;
		}
		if(c<=2){
			mp.clear();
			ans=qpow(p,sum);
			mp[hsh()]=true;
			dfs();
			cout<<ans<<"\n";
		}
	}
	return 0;
}
//8
