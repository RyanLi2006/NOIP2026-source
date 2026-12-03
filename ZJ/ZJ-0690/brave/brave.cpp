#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,n,q;
struct node{
	ll x,a;
}mw[514514];
ll xt[514514];
ll s[514514],dp[514514],cnt[3007];
ll nxt[514514][2];
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++){
			cin>>mw[i].a;
			s[i]=s[i-1]+mw[i].a;
			nxt[i][0]=i-1;
			nxt[i][1]=i+1;
		}
		for(ll i=1;i<=n;i++)cin>>mw[i].x,xt[i]=mw[i].x,dp[i]=max(dp[i-1],mw[i].a-s[i-1]);
		xt[n+1]=LLONG_MAX;
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
			if(y<mw[1].x){
				ll idx=upper_bound(xt+1,xt+1+n,y+r)-xt-1;
				ll ixd=upper_bound(dp+1,dp+1+n,b)-dp-1;
				cout<<b+s[min(idx,ixd)];
				if(q)cout<<' ';
				continue;
			}
			if(n<=3000){
				for(ll i=1;i<=n;i++){
					nxt[i][0]=i-1;
					nxt[i][1]=i+1;
				}
				ll ste=1,pos=upper_bound(xt+1,xt+1+n,y)-xt;
				if(xt[pos]>y+r){
					cout<<b;
					if(q)cout<<' ';
					continue;
				}r-=(xt[pos]-y);
			
				while(pos>=1&&pos<=n){
					if(r<0)break;
//					cout<<pos<<' ';
					if(mw[pos].a>b){
						ste^=1;
					}else{
//						cout<<114514<<'\n';
						b+=mw[pos].a;
						nxt[nxt[pos][0]][1]=nxt[pos][1];
						nxt[nxt[pos][1]][0]=nxt[pos][0];
					}if(b<mw[pos].a&&b<mw[nxt[pos][ste]].a)break;
					r-=llabs(xt[pos]-xt[nxt[pos][ste]]);
					pos=nxt[pos][ste];
					
					
				}
				cout<<b;
				if(q)cout<<' ';
			}
			
			
			
			
		}
		cout<<'\n';
	}
	return 0;
}
/*
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000
6 6
14786776 235185824 80827376 155042834 857050515 579285445
-51339793 -51339776 -51339763 -51339747 -51339739 -51339737
315772119 -51339741 311
229706267 -51339784 363
61298069 -51339753 408
475357801 -51339719 504
710252010 -51339781 160
12414916 -51339742 775

*/