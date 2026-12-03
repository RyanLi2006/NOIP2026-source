#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
int lcm(int _X,int _Y){
	return _X/__gcd(_X,_Y)*_Y;
}
bool p(int x){
	if(x<=1) return 0;
	for(int i=2;i*i<=x;i++){
		if(x%i==0) return 0;
	}
	return 1;
}
int zyz[105],len;
int cnt[105];
int yz[10005],yzl;
void dfs(int k,int s){
	if(k==len+1){
		yz[++yzl]=s;
		return;
	}
	int cs=1;
	for(int i=0;i<=cnt[k];i++){
		dfs(k+1,s*cs);
		cs*=zyz[k];
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	clog.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		//clog<<"input:"<<a<<' '<<b<<endl;
		if(a>b) swap(a,b);
		int d=b-a;
		int dd=d;
		len=0;
		for(int i=2;i*i<=d;i++){
			if(d%i==0){
				zyz[++len]=i;
				cnt[len]=0;
			}
			while(d%i==0){
				cnt[len]++;
				d/=i;
			}
		}
		if(p(d)){
			zyz[++len]=d;
			cnt[len]=1;
		}
		//for(int i=1;i<=len;i++) clog<<i<<' '<<zyz[i]<<' '<<cnt[i]<<endl;
		yzl=0;
		dfs(1,1);
		sort(yz+1,yz+yzl+1);
		//for(int i=1;i<=yzl;i++) clog<<i<<' '<<yz[i]<<endl;
		int ans=0x3f3f3f3f3f3f3f3f;
		for(int i=1;i<=yzl;i++){
			int tp=a/yz[i];
			if(a%yz[i]!=0) tp++;
			int xx=tp*yz[i];
			//clog<<a<<' '<<yz[i]<<' '<<xx<<' '<<xx+dd<<endl;
			ans=min(ans,lcm(xx,xx+dd));
		}
		cout<<ans<<endl;
	}
	return 0;
}
