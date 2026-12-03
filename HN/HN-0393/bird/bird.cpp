#include<bits/stdc++.h>
typedef int int32;
#define int long long
using namespace std;
/*
HN-0393
luogu uid: 792595(wbw_121124)
yalida
beiyalile
beidandiaoduiliele
woyougaimafenglehehe

> zhunquedeciwangle:
> chongmanxianhuadeshijiedaodizainali
> ruguotazhendecunzai??wo??yidinghuiqu

bushishuohaoleshilaichidongxidema?
yuanlaimourenshuoshiwan`codeblocks`de...

buruwan`ddd`
zhegenoilinuxbugzhengmezhemeduo

11:00 moya_rao yao chu qu shang ce suo

11:04 100+48+8+?

???zheniurouganbanzhuangzenmesibukai?

woyaojixiejianpan!!!!(noip1=ptyhuisong?)
*/
const int N = 5e3 + 5, mod = 1e9 + 7;
int c,t,n,p,ans;
set<vector<int>>s;
int power(int x,int k) {
	int sum=1;
	while(k) {
		if(k&1) sum=sum*x%mod;
		x=x*x%mod;
		k>>=1;
	} return sum;
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		s.clear();
		cin>>n>>p;
		vector<int>a(n);
		queue<vector<int>>q;
		for(int i=1;i<=n;i++) cin>>a[i-1];
		q.push(a);
		s.insert(a);
		while(!q.empty()) {
			a=q.front();
			q.pop();
			int sum=0;
			for(int i=1;i<=n;i++) sum+=a[i-1];
			ans=(ans+power(p,sum))%mod;
			for(int i=1;i<=n;i++)
				for(int j=1;j<=i;j++)
					for(int k=i;k<=n;k++) {
						vector<int>b=a;
						for(int l=j;l<=k;l++) b[l-1]=i;
						if(!s.count(b)) {
							q.push(b);
							s.insert(b);
						}
					}
		}
		cout<<ans<<'\n';
	}
	return 0;
}