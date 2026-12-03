#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,T,n,p,a[15],ans;
bool vv[200005];
int ksm(int aa,int bb){
	int res=1;
	while(bb){
		if(bb&1)res*=aa;
		res%=mod;
		aa=aa*aa;
		aa%=mod;
		bb>>=1;
	}
	return res;
}
void dfs(int x){
	int b[15];
	int tt=n;
	while(tt){
		b[tt]=x%(n+1);
		x/=(n+1);
		tt--;
	}
//	for(int i=1;i<=n;i++)cout<<b[i]<<" ";
//	cout<<'\n';
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int xx=l;xx<=r;xx++){
				int pk=0;
				for(int ppp=1;ppp<=n;ppp++){
					if(ppp>=l&&ppp<=r)pk=(n+1)*pk+xx;
			        else pk=(n+1)*pk+b[ppp];
		        }
		       // cout<<'\n';
		        if(vv[pk])continue;
		        vv[pk]=1;
		        int sum=0;
		        for(int ppp=1;ppp<=n;ppp++){
		        	if(l<=ppp&&ppp<=r)sum+=xx;
		        	else sum+=b[ppp];
				}
				ans+=ksm(p,sum);
				ans%=mod;
		        dfs(pk);
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		int kkk=0;
		ans=0;
		for(int i=0;i<=200000;i++)vv[i]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			kkk=(n+1)*kkk+a[i];
		}
		vv[kkk]=1;
		int sum=0;
		for(int i=1;i<=n;i++){
			sum+=a[i];
		}
		ans+=ksm(p,sum);
		dfs(kkk);
		cout<<ans<<'\n';
	}
	return 0;
}
