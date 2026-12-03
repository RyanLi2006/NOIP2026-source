#include<bits/stdc++.h>
using namespace std;

const int MAXN=5e3+27;
const int MOD=1e9+7;

long long n,q,ans=0;
long long a[MAXN];
int mark[7];
int p[8]={0,1,7,49,343,2401,16807,117649};

map<long long,int> mp;

inline long long qpow(long long down,long long up){
	long long res=1;
	while(up){
		if(up&1) res=res*down%MOD;
		down=down*down%MOD;
		up>>=1;
	}
	return res;
}

inline void dfs(long long T){
	long long sum=0,S=T;
	mp[T]=1;
	for(int i=1;i<=n;i++){
		mark[i]=T/p[i]%7;
		sum+=mark[i];
	}
//	cout<<sum<<endl;
//	cout<<S<<":";
//	for(int i=1;i<=n;i++)
//		cout<<mark[i]<<" ";
//	cout<<endl;
	ans=(ans+qpow(q,sum))%MOD;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
					for(int k=1;k<=n;k++)
						mark[k]=T/p[k]%7;
				for(int j=l;j<=r;j++) mark[j]=i;
				long long S=0;
				for(int k=1;k<=n;k++) S+=p[k]*mark[k];
				if(mp.find(S)==mp.end())
					dfs(S);
				
			}
		}
	}
}

int main(){
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	int c,T;
	cin>>c>>T;
	while(T--){
		if(c<=2){
			cin>>n>>q;
			memset(mark,0,sizeof(mark));
			mp.clear();
			for(int i=1;i<=n;i++)
				cin>>a[i];
			ans=0;
			long long tmp=0;
			for(int i=1;i<=n;i++) tmp+=p[i]*a[i];
			dfs(tmp);
			cout<<ans<<endl;
		}
	}
	
	return 0;
}
