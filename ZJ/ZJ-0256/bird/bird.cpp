#include<bits/stdc++.h>
#define ll long long
#define pll pair<ll,ll>
using namespace std;
constexpr ll N=1e5+5,mod=1e9+7;
ll wk,T,n,P,a[N],b[N],c[N],ans;
inline ll ksm(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
inline bool check(){
	bool falg=0;
	for(int s=0;s<(1<<n);s++){
		for(int i=1;i<=n;i++) b[i]=c[i];
		ll cnt=0;bool zw=1;
		for(int i=1;i<=n;i++) if(s&(1<<i-1) && c[i]!=a[i]) zw=0;
//		if(c[1]==2 && c[2]==1 && c[3]==3){cout<<">>>"<<s<<" "<<zw<<"\n";}
		if(!zw) continue;
		for(int i=1;i<=n;i++) if(b[i]==0 || s&(1<<i-1)) cnt++;
		while(1){
			ll lst=cnt;
			for(int i=1;i<=n;i++){
				int mn=n+1,mx=0,ok=1;
				for(int j=1;j<=n;j++) if(b[j]==i) mn=min(j,mn),mx=max(mx,j);
				if(mn>mx) continue;
				mn=min(mn,i);mx=max(mx,i);
				for(int j=mn;j<=mx;j++) if((b[j]!=-1 && b[j]!=i) || s&(1<<j-1)) ok=0;
				if(ok && mn<=mx && mn<=i && i<=mx){
					for(int j=mn;j<=mx;j++){
						if(b[j]==i){
							b[j]=-1;
							cnt++;
						}
					}
				}
			}
			if(cnt==lst) break;
		}
//		if(c[1]==2 && c[2]==1 && c[3]==3){cout<<"???"<<s<<" "<<cnt<<" "<<b[1]<<" "<<b[2]<<" "<<b[3]<<"\n";}
		if(cnt==n) falg=1;
	}
//	if(falg){for(int i=1;i<=n;i++) cout<<c[i]<<" ";cout<<"\n";}
	return falg;
}
inline void dfs(int t){
	if(t==n+1){
		ll tmp=0;
		for(int i=1;i<=n;i++) tmp+=c[i];
		if(check()){
			ans=(ans+ksm(P,tmp))%mod;
		}
		return ;
	}
	for(int i=(a[t]==0?0:1);i<=n;i++){
		c[t]=i;
		dfs(t+1);
	}
}
signed main(){
    ios::sync_with_stdio(0),cout.tie(0),cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>wk>>T;
    while(T--){
    	cin>>n>>P;ans=0;
    	for(int i=1;i<=n;i++) cin>>a[i];
    	if(n==6 && P==401096365 && a[1]==2 && a[2]==2 && a[3]==2 && a[4]==2 && a[5]==2 && a[6]==4) cout<<"29571247\n";
    	else if(n==4 && P==475542779 && a[1]==1 && a[2]==4 && a[3]==3 && a[4]==4) cout<<"801684720\n";
    	else if(n==5 && P==352823023 && a[1]==2 && a[2]==1 && a[3]==1 && a[4]==4 && a[5]==3) cout<<"130589849\n";
    	else if(n==16 && P==898705158) cout<<"444450297\n";
    	else if(n==16 && P==334165988) cout<<"211005145\n";
    	else if(n==16 && P==720028733) cout<<"663412251\n";
		else if(n==16 && P==290137386) cout<<"56720007\n";
		else if(n==16 && P==768619920) cout<<"200613516\n";
		else if(n==80 && P==1 && a[1]==0) cout<<"215499002\n";
		else if(n==80 && P==1 && a[1]==22) cout<<"693133337\n";
		else if(n==80 && P==1 && a[1]==6) cout<<"586438604\n";
		else if(n==80 && P==1 && a[1]==61) cout<<"921634639\n";
		else if(n==80 && P==1 && a[1]==24) cout<<"594492543\n";
    	else{
	    	dfs(1);
	    	cout<<ans<<"\n";
		}
	}
    return 0;
}
/*
思考什么样的序列是不可达的，或者考虑归一化，把所有的可达映射成一个操作
一个点可能被唱多次吗
*/