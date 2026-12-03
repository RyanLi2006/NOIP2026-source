#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5,mod=1e9+7;
int c,t;
int n,p,ans;
int a[N];
long long q[N];
long long state;
vector<long long>cc;
map<int,bool>m;
int qmi(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=(long long)res*a%mod;
		a=(long long)a*a%mod;
		b>>=1;
	}
	return res;
}
void dfs(long long x){
	if(!m[x]){
		int cnt=0;
		long long xx=x;
		for(int i=1;i<=n;i++){
			cnt+=xx%(n+1);
			xx/=(n+1);
		}
		ans=((long long)ans+qmi(p,cnt))%mod;
		cc.push_back(x);
		m[x]=1;
	}else return;
	for(int l=1;l<=n;l++)
		for(int r=l;r<=n;r++)
			for(int k=l;k<=r;k++){
				long long new_state=0;
				long long xx=x;
				for(int i=1;i<=n;i++){
					if(i>=l&&i<=r){
						new_state+=q[i-1]*k;
					}else{
						new_state+=q[i-1]*(xx%(n+1));
					}
					xx/=(n+1);
				}
				if(!m[new_state]) dfs(new_state);
			}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		ans=0;
		state=0;
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		q[0]=1;
		for(int i=1;i<=n;i++){
			q[i]=q[i-1]*(n+1);
			state+=q[i-1]*a[i];
		}
		dfs(state);
		printf("%d\n",ans);
		for(long long i:cc)
			m[i]=0;
		cc.clear();
	}
	return 0;
} 
