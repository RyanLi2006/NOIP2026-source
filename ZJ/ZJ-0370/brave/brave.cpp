#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define fir first
#define sec second
using namespace std;
int c,T;
ll n,q;
class monster{
public:
	ll pos;
	ll att;
	monster(ll a=0,ll b=0):pos(a),att(b){}
};
vector<monster> gm;
vector<ll> nxtm[2];
vector<ll> attpre;
stack<ll,vector<ll> > st;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>c>>T;
while(T--){
	cin>>n>>q;
	gm=vector<monster>(n+30);
	attpre=nxtm[0]=nxtm[1]=vector<ll>(n+30);
	for(int i=1;i<=n;i++){
		cin>>gm[i].att;
		attpre[i]=gm[i].att+attpre[i-1];
	}
	for(int i=1;i<=n;i++) cin>>gm[i].pos;
	st=stack<ll,vector<ll> >();
	for(int i=1;i<=n;i++){
		while(!st.empty() && st.top()<=gm[i].att) st.pop();
		if(!st.empty()) nxtm[0][i]=st.top();
		else nxtm[0][i]=-1;
		st.push(i);
	}
	st=stack<ll,vector<ll> >();
	for(int i=n;i>=1;i--){
		while(!st.empty() && st.top()<=gm[i].att) st.pop();
		if(!st.empty()) nxtm[1][i]=st.top();
		else nxtm[1][i]=-1;
		st.push(i);
	}
	while(q--){
		ll satt,sx,lim;
		cin>>satt>>sx>>lim;
		ll iterr=lower_bound(gm.begin(),gm.end(),sx,[&](const monster& a,const ll& b){
			return a.pos<b;
		})-gm.begin();
		ll iterl=iterr-1;
		lim-=gm[iterr].pos - sx;
		back:
		while(satt>=gm[iterr].att){
			if(nxtm[1][iterr]==-1){
				ll k=gm.back().pos-gm[iterr].pos;
				if(lim>=k){
					lim-=k;
					satt+=attpre[nxtm[1][iterr]]-attpre[iterr-1];
					if(!lim) goto skip;
				}else{
					satt+=gm[iterr].att;
					ll l=iterr,r=nxtm[1][iterr];
					while(l<r){
						ll mid=(l+r+1)>>1;
						if(gm[mid].pos-gm[iterr].pos<=lim){
							l=mid;
						}else{
							r=mid-1;
						}
					}
					satt+=attpre[l]-attpre[iterr];
					goto skip;
				}
				goto skip;
			}
			ll k=gm[nxtm[1][iterr]].pos-gm[iterr].pos;
			if(lim>=k){
				lim-=k;
				satt+=attpre[nxtm[1][iterr]]-attpre[iterr-1];
				if(!lim) goto skip;
			}else{
				satt+=gm[iterr].att;
				ll l=iterr,r=nxtm[1][iterr];
				while(l<r){
					ll mid=(l+r+1)>>1;
					if(gm[mid].pos-gm[iterr].pos<=lim){
						l=mid;
					}else{
						r=mid-1;
					}
				}
				satt+=attpre[l]-attpre[iterr];
				goto skip;
			}
			iterr=nxtm[1][iterr];
		}
		if(lim>=gm[iterr].pos-gm[iterl].pos){
			lim-=gm[iterr].pos-gm[iterl].pos;
			if(!lim){
				if(satt>=gm[iterl].att) satt+=gm[iterl].att;
				goto skip;
			}
		}else goto skip;
		iterr=iterl;
		while(satt>=gm[iterl].att){
			if(nxtm[0][iterl]==-1){
				ll k=gm[iterl].pos-gm[0].pos;
				if(lim>=k){
					lim-=k;
					satt+=attpre[iterl]-attpre[nxtm[0][iterl]-1];
					if(!lim) goto skip;
				}else{
					ll l=iterl,r=nxtm[0][iterl];
					while(l<r){
						ll mid=(l+r+1)>>1;
						if(gm[iterl].pos-gm[mid].pos<=lim){
							l=mid;
						}else{
							r=mid-1;
						}
					}
					if(l==nxtm[0][iterl]) satt+=gm[nxtm[0][iterl]].att;
					satt+=attpre[iterl]-attpre[l];
					goto skip;
				}
				goto skip;
			}
			ll k=gm[iterl].pos-gm[nxtm[0][iterl]].pos;
			if(lim>=k){
				lim-=k;
				satt+=attpre[iterl]-attpre[nxtm[0][iterl]-1];
				if(!lim) goto skip;
			}else{
				ll l=iterl,r=nxtm[0][iterl];
				while(l<r){
					ll mid=(l+r+1)>>1;
					if(gm[iterl].pos-gm[mid].pos<=lim){
						l=mid;
					}else{
						r=mid-1;
					}
				}
				if(l==nxtm[0][iterl]) satt+=gm[nxtm[0][iterl]].att;
				satt+=attpre[iterl]-attpre[l];
				goto skip;
			}
			iterl=nxtm[0][iterl];
		}
		if(lim>=gm[iterr].pos-gm[iterl].pos){
			lim-=gm[iterr].pos-gm[iterl].pos;
			if(!lim){
				if(satt>=gm[iterr].att) satt+=gm[iterr].att;
				goto skip;
			}
		}else goto skip;
		iterl=iterr;
		goto back;
		skip:
		printf("%lld\n",satt);
	}
}
	return 0;
}

