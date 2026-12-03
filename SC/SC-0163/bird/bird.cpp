#include <bits/stdc++.h>
using namespace std;

const int N=5090,mod=1e9+7;
int c,T;

int s[N],a[N];
int n;
long long base,ans;
bool change[N],unchange[N];
long long ksm(long long a,long long b){
	long long s=1,base=a;
	while(b){
		if(b&1)s=(s*base)%mod;
		base=(base*base)%mod;
		b>>=1;
	}
	return s;
}
bool check(){
	for(int i=1; i<=n; i++){
		if(a[i]!=s[i])change[s[i]]=1;
		if(a[i]==s[i]&&change[i]==1)change[s[i]]=1;
		if(s[i]<s[i-1]){
			if(s[i-1]==a[i-1]&&!change[i-1]){
				continue;
			}else if(s[i]==a[i]&&!change[i]){
				continue;
			}else{
				return 0;
			}
		}
	}
	return 1;
}
long long sum;
void dfs(int p){
	if(p==n+1){
		for(int i=1; i<=n; i++)sum+=s[i];
		ans+=ksm(base,sum); 
		return;
	}
	for(int i=s[p-1]; i<=n; i++){
		if(i==0)i=1;
		s[p]=i;
		dfs(p+1);
		s[p]=0;
	}
	s[p]=a[p];
	dfs(p+1);
	s[p]=0;
} 
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		scanf("%d%d",&n,&base);
		for(int i=1; i<=n; i++)scanf("%d",&a[i]);
		dfs(1);
		cout<<ans;
	} 
	return 0;
}