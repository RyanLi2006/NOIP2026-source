#include<bits/stdc++.h>
#define int long long 
#define mod 1000000007
using namespace std;
void init(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
}
const int N=5100,M=117649+113;
int a[N],n,p,m[M],b[N];
int qmi(int a,int b){
	int res=1;
	while(b){
		if(b&1){
			res=res*a%mod;
		}
		a=a*a%mod;
		b=b>>1; 
	}
	return res%mod;
}
bool v[N];
void dfs(int n,string s){
	if(n==0){
		int k=0;
		for(int i=1;i<=n;i++){
			k=k*10+s[i-1]-'0';
		}
		m[k]=1;
	}
	for(int i=1;i<=n;i++){
		if(v[i]==0){
			v[i]=1;
			for(int l=1;l<=a[i];l++)
			for(int r=a[i];r<=n;r++)
			for(int i=l;i<=r;i++){
				s[i]=a[i];
			}
			dfs(n-1,s);
			v[i]=0;
		}
	}
}
signed main(){
	init();
	int c,t;
	cin>>c>>t;
	while(t--){
		
		cin>>n>>p;
		memset(a,0,sizeof(a));
		memset(v,0,sizeof(v));
		for(int i=1;i<=n;i++){
			cin>>a[i]; 
		}
		memset(m,0,sizeof(m));
		dfs(n,"");
		int ans=0;
		for(int i=0;i<=M-111;i++){
			if(m[i]==1){
				ans+=qmi(p,i);
			}
		}
		cout<<ans<<"\n";
	}
	

}
