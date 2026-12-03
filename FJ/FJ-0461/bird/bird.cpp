#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=1e6+5,N=4e6,mod=1e9+7,mod2=998244353,w1=1e5+7,w2=17;
int c,t,n,p,a[maxn],b[maxn];
map<int,int>mp1,mp2;
int power(int a,int b){
	int res=1;
	while(b){
		if(b&1) res*=a,res%=mod;
		a*=a,a%=mod,b>>=1;
	}
	return res;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	srand(time(0));
	cin>>c>>t;
	while(t--){
		mp1.clear(),mp2.clear();
		cin>>n>>p;
		int ans=0;
		for(int i=1;i<=n;i++) cin>>a[i],b[i]=a[i];
		for(int i=1;i<=N;i++){
			for(int j=1;j<=i%(n*2);j++){
				int l=rand()%n+1,r=rand()%n+1,x=rand()%n+1;
				if(l>x) swap(l,x);
				if(x>r) swap(x,r);
				if(l>x) swap(l,x);
				for(int k=l;k<=r;k++) a[k]=x;
			}
			int s=0,s2=0,W1=1,W2=1,sum=0;
			for(int j=1;j<=n;j++) sum+=a[j],s+=W1*a[j],s2+=W2*a[j],s%=mod,s2%=mod2,W1*=w1,W1%=mod,W2*=w2,W2%=mod2,a[j]=b[j];
			if(!mp1[s]||!mp2[s2]) ans+=power(p,sum),ans%=mod;
			mp1[s]=mp2[s2]=1;
		}
		cout<<ans<<'\n';
	}
	return 0;
}

