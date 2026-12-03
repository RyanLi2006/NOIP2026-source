#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=500009;
ll c,t,n,q,a[N],x[N],nxt[N],pre[N];
void solvebf(ll b,ll y,ll r){
	for(ll i=1;i<=n;i++){
		nxt[i]=i+1;
		pre[i]=i-1;
	}
	nxt[0]=1;
	nxt[n+1]=n+2;
	pre[n+1]=n;
	if(x[n]<y){
		cout<<b<<' ';
		return;
	}
	ll l=1,rr=n;
	while(l<rr){
		ll mid=(l+rr)/2;
		if(x[mid]<y){
			l=mid+1;
		}else{
			rr=mid;
		}
	}
	ll nw=l;
	ll fx=1;
	ll rd,ld,cntld=0,cntrd=0;
	while(1){
		bool flag2=false;
		if(fx==1){
			if(nw==n+1){
				flag2=true;
				break;
			}
			r-=x[nw]-y;
			y=x[nw];
			if(r<0){
				flag2=true;
				break;
			}
			if(b>=a[nw]){
				nxt[pre[nw]]=nxt[nw];
				pre[nxt[nw]]=pre[nw];
				b+=a[nw];
				nw=nxt[nw];
				if(nw==n+1){
					flag2=true;
					break;
				}
			}else{
				fx=-1;
				nw=pre[nw];
				if(nw!=rd){
					rd=nw;
					cntrd=1;
				}else{
					cntrd++;
					if(cntld>=2 && cntrd>=2){
						flag2=true;
						break;
					}
				}
			}
		}else{
			if(nw==0){
				flag2=true;
				break;
			}
			r-=y-x[nw];
			y=x[nw];
			if(r<0){
				flag2=true;
				break;
			}
			if(b>=a[nw]){
				nxt[pre[nw]]=nxt[nw];
				pre[nxt[nw]]=pre[nw];
				b+=a[nw];
				nw=pre[nw];
				if(nw==0){
					flag2=true;
					break;
				}
			}else{
				nw=nxt[nw];
				fx=1;
				if(nw!=ld){
					ld=nw;
					cntld=1;
				}else{
					cntld++;
					if(cntld>=2 && cntrd>=2){
						flag2=true;	
						break;
					}
				}
			}
		}
		if(flag2 || r<0) break;
	}
	cout<<b<<' ';
	return;
}
void solve(ll b,ll y,ll r){
	solvebf(b,y,r);
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	for(ll pigeon=1;pigeon<=t;pigeon++){
		cin>>n>>q;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
		}
		for(ll i=1;i<=n;i++){
			cin>>x[i];
		}
		for(ll i=1;i<=q;i++){
			ll b,y,r;
			cin>>b>>y>>r;
			if(c==1 || c>=4 && c<=9) solvebf(b,y,r);
			else solve(b,y,r);
		}
		cout<<'\n';
	}
	return 0;
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/
