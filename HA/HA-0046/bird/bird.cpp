#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,p,a[5005],mi[25000005],ans=0;
const int mod=1e9+7;
queue<string>q;
unordered_map<string,bool>mp;
#undef int
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	#define int long long
	scanf("%lld%lld",&c,&t);
	while(t--){
		ans=0;
		scanf("%lld%lld",&n,&p);
		mi[0]=1;
		for(int i=1;i<=n*n;i++){
			mi[i]=(mi[i-1]*p)%mod;
		}
		string s=" ";
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			s+=(a[i]+'0');
		}
		q.push(s);
		mp.clear();
		ans=0;
		while(!q.empty()){
			string u=q.front();
			q.pop();
			if(mp[u])continue;
			mp[u]=1;
			int sum=0;
			for(int i=1;i<=n;i++){
				sum+=u[i]-'0';
			}
			ans+=mi[sum];
			ans%=mod;
			string v=u;
			for(int i=1;i<=n;i++){
				for(int j=i;j<=n;j++){
					for(int k=i;k<=j;k++){
						v=u;
						for(int x=i;x<=j;x++){
							v[x]=k+'0';
						}
						if(!mp[v])q.push(v);
					}
				}
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
