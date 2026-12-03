#include<bits/stdc++.h>
using namespace std;
const int MOD=998244353;
int a[5100],b[5100];
string s[5000010];
int n,p,tot=0,ans=0;
/*long long mypow(long long a,long long b){
	long long ans=1;
	while(b){
		if(b&1){
			ans=ans*a%MOD;
			a=a*a%MOD;
		}
		b>>=1;
	}
	return ans%MOD;
}*/
void dfs(int tim){
	if(tim>n){
		string k;
		long long op=0;
		for (int i=1;i<=n;i++){
			op+=(a[i]+MOD)%MOD;
			k=k+char(a[i]);
		}
		if(tot==0) {
			s[++tot]=k;
			ans+=pow(p,op);
		}
		else {
			bool flag=1;
			for (int i=1;i<=tot;i++){
				if(k==s[i]) flag=0;
			}
			if(flag){
				s[++tot]=k;
				ans+=pow(p,op);
			}
		}
	}
	else {
		for (int i=1;i<=n;i++){
		for (int l=1;l<=n;l++){
			for (int r=l;r<=n;r++){
				for(int x=l;x<=r;x++){
					b[x]=a[x];
					a[x]=tim;
				}
				dfs(tim+1);
				for(int x=l;x<=r;x++){
					a[x]=b[x];
				}
			}
		}
	}
	}
	
}
signed main(){
	//cout<<char(1);
	//cout<<mypow(3,4);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for (int i=1;i<=n;i++){
			cin>>a[i];
			b[i]=a[i];
		}
		dfs(0);
		cout<<ans<<'\n';
	}
	return 0;
}
