#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define mp make_pair
const ll MAXN=500000,inf=1050000200000000;
ll n,q,a[MAXN+5],x[MAXN+5],suma[MAXN+5];
vector<pair<ll,ll> > lef[MAXN+5],rig[MAXN+5];//能力值临界
int main(){
//	freopen("D:\\down20261128_082750\\down\\brave\\brave10.in","r",stdin);
//	freopen("D:\\down20261128_082750\\down\\brave\\brave.out","w",stdout);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	ll c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
			suma[i]=suma[i-1]+a[i];
		}
		for(ll i=1;i<=n;i++) cin>>x[i];
		a[0]=a[n+1]=inf;
		lef[0].pb(mp(inf,0));
		rig[n+1].pb(mp(inf,n+1));
		x[0]=-inf;x[n+1]=inf;
		for(ll i=1;i<=n;i++){
			bool hv=true;
			for(auto x:lef[i-1]){
				if(x.first-a[i]>a[i]) lef[i].pb(mp(x.first-a[i],x.second));
				else{
					lef[i].pb(mp(a[i],x.second));
					hv=false;
					break;
				}
			}
			if(hv) lef[i].pb(mp(a[i],i));
		}
		for(ll i=n;i>0;i--){
			bool hv=true;
			for(auto x:rig[i+1]){
				if(x.first-a[i]>a[i]) rig[i].pb(mp(x.first-a[i],x.second));
				else{
					rig[i].pb(mp(a[i],x.second));
					hv=false;
					break;
				}
			}
			if(hv) rig[i].pb(mp(a[i],i));
		}
		while(q--){
			ll b,pos,t;cin>>b>>pos>>t;
			if(pos>x[n]){
				cout<<b;
				if(q) cout<<" ";
				continue;
			}
			ll L=1,R=n,mid,st=n;
			while(L<=R){
				mid=(L+R)/2;
				if(x[mid]>pos){
					st=mid;
					R=mid-1;
				}
				else L=mid+1;
			}
			L=st,R=st-1;
			bool flg=true,fce=true;
			while(true){
				if(fce){//向正方向 
					ll td=R;
					for(ll i=(ll)rig[R+1].size()-1;i>=0;i--){
						auto nx=rig[R+1][i];
						if(nx.first<=b) td=nx.second;
						else break;
					}
					if(td==R&&!flg) break;//无法提升
					//part1：走到 td 处 
					if(x[td]-pos>t){//无法 
						ll lsl=R,lsr=td-1,lsm,ret=R;
						while(lsl<=lsr){
							lsm=(lsl+lsr)/2;
							if(x[lsm]-pos<=t){
								ret=lsm;
								lsl=lsm+1;
							}
							else lsr=lsm-1;
						}
						b+=suma[ret]-suma[R];
						break;
					}
					b+=suma[td]-suma[R];
					if(td==n) break;
					if(x[td+1]-pos>t) break;
					t-=x[td+1]-pos;
					pos=x[td+1];
					R=td;
				}
				else{//向负方向 
					ll td=L;
					for(ll i=(ll)lef[L-1].size()-1;i>=0;i--){
						auto nx=lef[L-1][i];
						if(nx.first<=b) td=nx.second;
						else break;
					}
					if(td==L&&!flg) break;//无法提升
					//part1：走到 td 处 
					if(pos-x[td]>t){//无法 
						ll lsl=td+1,lsr=L,lsm,ret=L;
						while(lsl<=lsr){
							lsm=(lsl+lsr)/2;
							if(pos-x[lsm]<=t){
								ret=lsm;
								lsr=lsm-1;
							}
							else lsl=lsm+1;
						}
						b+=suma[L-1]-suma[ret-1];
						break;
					}
					b+=suma[L-1]-suma[td-1];
					if(td==1) break;
					if(pos-x[td-1]>t) break;
					t-=pos-x[td-1];
					pos=x[td-1];
					L=td;
				}
				flg=false;fce=!fce;
			}
			cout<<b;
			if(q) cout<<" ";
		}
		cout<<"\n";
		for(ll i=0;i<=n+1;i++) lef[i].clear(),rig[i].clear();
	}
	return 0;
}
