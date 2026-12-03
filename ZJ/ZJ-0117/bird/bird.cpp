#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7,N=5010;
int s[N],a[N],mi[N*N];
int n,p,ans,c[N];
void dfs(int x){
	if(x>n){
		int pd=1;
		for(int i=1;i<=n;i++){
			if(a[i]!=i&&a[a[i]]==i&&a[i]!=s[i]&&a[a[i]]!=s[a[i]])pd=0;
			int l=min(i,a[i]),r=max(i,a[i]);
			for(int j=l;j<=r;j++){
				if(a[j]<l||a[j]>r)pd=0;
			}	
		}
		if(pd){
			int tot=0;
			for(int i=1;i<=n;i++)tot+=a[i];
			ans=(ans+mi[tot])%mod;
//			for(int i=1;i<=n;i++)cout<<a[i]<<' ';
//			cout<<'\n';
		}
		return;
	}
	for(int i=1;i<=n;i++){
		a[x]=i;
		dfs(x+1);
	}
	if(s[x]==0){
		a[x]=0;
		dfs(x+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int ID,T;
	cin>>ID>>T;
	while(T--){
		cin>>n>>p;
		mi[0]=1;
		ans=0;
		for(int i=1;i<=n*n;i++)mi[i]=mi[i-1]*p%mod;
		for(int i=1;i<=n;i++)cin>>s[i],a[i]=s[i];
		if(n<=3){
			set<string>res;
			for(int x=0;x<=n;x++){
				string t;
				if(x){
					for(int j=1;j<=n;j++)t+=char('0'+x),a[j]=x;
				}
				else for(int j=1;j<=n;j++)t+=char('0'+a[j]);
				res.insert(t);
				t="";
				for(int j=1;j<=7;j++)c[j]=j;
				do{
					if(x){
						for(int j=1;j<=n;j++)a[j]=x;
					}
					else for(int j=1;j<=n;j++)a[j]=s[j];
					for(int i=1;i<=7;i++){
						if(c[i]==1)a[1]=1;
						if(c[i]==2)a[2]=2;
						if(c[i]==3)a[3]=3;
						if(c[i]==4)a[1]=a[2]=1;
						if(c[i]==5&&n>=2)a[1]=a[2]=2;
						if(c[i]==6)a[2]=a[3]=2;
						if(c[i]==7&&n>=3)a[2]=a[3]=3;
						for(int j=1;j<=n;j++){
							t+=char('0'+a[j]);
						}
						res.insert(t);
						t="";
					}
				}while(next_permutation(c+1,c+8));
			}
			for(string i:res){
				//cout<<i<<'\n';
				int tot=0;
				for(int j=0;j<n;j++)tot+=i[j]-'0';
				ans=(ans+mi[tot])%mod;
			}
			cout<<ans<<'\n';
			continue;
		}
		if(n<=6){
			dfs(1);
			cout<<ans<<'\n';
			continue;
		}
		cout<<ans<<'\n';
	}
	return 0;
}