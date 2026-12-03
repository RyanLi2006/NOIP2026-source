#include <bits/stdc++.h>
using namespace std;
const int maxS=1e6,mod=1e9+7;
int n,p,ans,powp[maxS+5];
set<vector<int>> st;
queue<vector<int>> que;
void insert(vector<int>& vec){
	que.push(vec);
	st.insert(vec);
	int s=0;
	for(auto v:vec)
		s+=v;
	(ans+=powp[s])%=mod;
}
void solve(){
	ans=0;
	st.clear();
	scanf("%d%d",&n,&p);
	powp[0]=1;
	for(int i=1;i<=n*n;i++)
		powp[i]=1ll*powp[i-1]*p%mod;		
	vector<int> a(n);
	for(int i=0;i<n;i++)
		scanf("%d",&a[i]);
	insert(a);
	while(!que.empty()){
		vector<int> vec=que.front();
		que.pop();
		for(int l=1;l<=n;l++)
			for(int r=l;r<=n;r++)
				for(int x=l;x<=r;x++){
					vector<int> v=vec;
					for(int p=l-1;p<r;p++)
						v[p]=x;
					if(!st.count(v))
						insert(v);
				}
	}
	printf("%d\n",ans);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;
	scanf("%d%d",&C,&T);
	for(;T;T--) solve();		
}
