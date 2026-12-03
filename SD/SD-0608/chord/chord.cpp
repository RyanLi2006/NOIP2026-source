#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,C,a,b,tot,cnt,vis[101000],zhi[101000],ans,tong[101000],p[101000];
int kuai(int a,int b){
	int res=1;
	while(b){
		if(b&1){
			res=res*a;
		}
		a=a*a;
		b>>=1;
	}
	return res;
}
void shai(int x){
	for(int i=2;i<=x;++i){
		if(vis[i]!=0){
			continue;
		}
		zhi[++tot]=i;
		for(int j=i;j<=x;j+=i){
			vis[j]++;
		}
	}
	return;
}
void dfs(int x,int y){
	if(x==cnt+1){
		int x1=0;
		if(a%y==0){
			x1=0;
		}else{
			x1=(a/y+1)*y-a;
		}
		ans=min(ans,(a+x1)*(b+x1)/y);
		return;
	}
	for(int i=0;i<=tong[x];++i){
		dfs(x+1,y*kuai(p[x],i));
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(0);
	cin>>C>>T;
	shai(100000);
	while(T--){
		cin>>a>>b;
		int c=abs(a-b);
//		cout<<kuai(3,4)<<'\n';
		for(int i=1;i<=tot;++i){
			tong[i]=0;
			p[i]=0;
			cnt=0;
		}
		if(c==0){
			cout<<a<<"\n";
			continue;
		}
		for(int i=1;i<=tot;++i){
			if(c%zhi[i]!=0){
				continue;
			}
			p[++cnt]=zhi[i];
			while(c%zhi[i]==0){
				tong[cnt]++;
				c/=zhi[i];
			}
		}
		if(c!=1){
			p[++cnt]=c;
			tong[cnt]=1;
		}
		ans=1e18;
		dfs(1,1);
		cout<<ans<<"\n";
	}
}
