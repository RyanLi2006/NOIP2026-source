#include<bits/stdc++.h>
using namespace std;
const int MAXN=5e3;
const long long mod=1e9+7;
int cid,T,n;
long long p,a[MAXN+10];
long long tmp[MAXN+10];
long long mypow(long long bas,long long ind) {
	long long res=1;
	while(ind) {
		if(ind&1) {
			res=res*bas%mod;
		}
		bas=bas*bas%mod;
		ind>>=1;
	}
	return res;
}
unordered_map<int,bool>mp,ept;
int cnt[10],pos[10][10];
long long ans;
void dfs(int x,int v,int s) {
	if(x>n) {
		if(!mp[v]) {
			bool f=true;
			for(int i=1; i<=n; i++) {
				bool ff=false,fff=false;
				for(int j=1; j<=i; j++) {
					if(tmp[j]==i) {
						ff=true;
					}
					if(tmp[j]==-1&&ff) {
						fff=true;
						break;
					}
				}
				if(fff) {
					f=false;
					break;
				}
				ff=false;
				for(int j=n; j>=i; j--) {
					if(tmp[j]==i) {
						ff=true;
					}
					if(tmp[j]==-1&&ff) {
						fff=true;
						break;
					}
				}
				if(fff) {
					f=false;
					break;
				}
			}
			if(f) {
				for(int i=1; i<=n; i++) {
					for(int j=i+1; j<=n; j++) {
						for(int k=1; k<=cnt[i]; k++) {
							for(int l=1; l<=cnt[j]; l++) {
								if((pos[i][k]<=j&&pos[i][k]>pos[j][l]&&pos[j][l]>=i)) {
									f=false;
									break;
								}
							}
							if(!f) {
								break;
							}
						}
						if(!f) {
							break;
						}
					}
					if(!f) {
						break;
					}
				}
				if(f) {
					ans+=mypow(p,s);
					if(ans>=mod) {
						ans-=mod;
					}
					mp[v]=true;
				}
			}
		}
		return;
	}
	tmp[x]=-1;
	dfs(x+1,v*10+a[x],s+a[x]);
	tmp[x]=0;
	for(int i=1; i<=n; i++) {
		++cnt[i];
		pos[i][cnt[i]]=x;
		tmp[x]=i;
		dfs(x+1,v*10+i,s+i);
		tmp[x]=0;
		pos[i][cnt[i]]=0;
		--cnt[i];
	}
	return;
}
int main(void) {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&cid,&T);
	while(T--) {
		scanf("%d%lld",&n,&p);
		for(int i=1; i<=n; i++) {
			scanf("%lld",&a[i]);
		}
		ans=0;
		mp=ept;
		dfs(1,0,0);
		printf("%lld\n",ans);
	}
	return 0;
}
