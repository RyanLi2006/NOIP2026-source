#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
int a,b,vis[1000010],c,t,si,ans,C;
vector<int>prime,V;
map<int,int>cnt;
int gcd(int a,int b){
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
}
void dfs(int k,int nw){
	if(k==si){
		int mo=(nw-a%nw)%nw;
		int nwa=a+mo,nwb=b+mo;
		ans=min(ans,nwa/gcd(nwa,nwb)*nwb);
		return;
	}
	int mm=1;
	for(int i=0;i<=cnt[V[k]];i++){
		dfs(k+1,nw*mm);
		mm*=V[k];
	}
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>t;
	for(int i=2;i<=1e5;i++){
		if(!vis[i]){
			prime.push_back(i);
			for(int j=2;i*j<=1e5;j++){
				vis[i*j]=1;
			}
		}
	}
	while(t--){
		cin>>a>>b;
		c=max(a,b)-min(a,b);
		if(c==0){
			cout<<a<<'\n';
			continue;
		}
		cnt.clear();
		V.clear();
		for(auto p:prime){
			if(c%p==0){
				V.push_back(p);
				while(c%p==0){
					c/=p;
					cnt[p]++;
				}
			}
		}
		if(c>1){
			V.push_back(c);
			cnt[c]++;
		}
//		for(auto p:V){
//			cout<<p<<" ";
//		}
		ans=1e18;
		si=V.size();
		dfs(0,1);
		cout<<ans<<'\n';
	}
	
}
