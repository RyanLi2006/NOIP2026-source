#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,mod=1e9+7;
int c,T,n,p;
int a[N];
map<string,bool> anss;
int ans;
int getsum(string s){
	int sum=0;
	for(int i=1;i<=n;i++){
		sum+=(int)s[i]; 
	}
	return sum;
}
int ksm(int x,int y,int mod){
	int fac=1;
	while(y){
		if(y&1){
			fac=fac*x%mod;
		}
		x=x*x%mod;
		y>>=1;
	}
	return fac;
}
void dfs(string s){
//	for(int i=1;i<=n;i++){
//		cout<<(int)s[i]<<" ";
//	}
//	cout<<endl;
	ans+=ksm(p,getsum(s),mod);
	//cout<<-1<<endl;
	anss[s]=1;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=max(l,i);r<=n;r++){
				string t=s;
				for(int k=l;k<=r;k++) t[k]=(char)i;
				if(!anss[t]) dfs(t);
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		string s="#";
		for(int i=1;i<=n;i++){
			s=s+(char)a[i];
		}
		dfs(s);
		printf("%lld\n",ans);
		anss.clear();
		ans=0;
	}
	return 0;
} 
