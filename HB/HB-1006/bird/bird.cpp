#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int ksm(int x,int y){
	int rec=1;
	while(y){
		if(y%2) rec=rec*x%mod;
		x=x*x%mod;y/=2;
	}
	return rec;
}
int n,a[15],p,h,t;
vector<int>b[100005];
map<vector<int>,int>mp;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;scanf("%lld%lld",&C,&T);
	while(T--){
		scanf("%lld%lld",&n,&p);
		h=1,t=0;
		mp.clear();
		int ans=0,sum=0;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			sum+=a[i];b[1].push_back(a[i]);
		}
		ans=ksm(p,sum)%mod;
		mp[b[1]]=1;t=1;
		while(h<=t){
			vector<int>v,nv;
			for(int i=0;i<b[h].size();i++)
				v.push_back(b[h][i]),
				nv.push_back(v[i]);
			h++;
			for(int x=1;x<=v.size();x++)
				for(int l=x-1;l>=0;l--)
					for(int r=x-1;r<n;r++){
						for(int i=0;i<n;i++)
							nv[i]=v[i];
						for(int i=l;i<=r;i++)
							nv[i]=x;
						if(mp[nv]==0){
							t++;int rr=0;
							for(int i=0;i<n;i++){
								b[t].push_back(nv[i]);
								rr+=nv[i];
							}
							ans=(ans+ksm(p,rr))%mod; 
						}
					}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
