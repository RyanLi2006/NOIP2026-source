#include<bits/stdc++.h>
using namespace std;
#define ft first
#define sd second
typedef long long ll;
typedef vector<ll> vel;
typedef vector<vel> vevel;
const ll LMAX=INT64_MAX;
const ll LMIN=INT64_MIN;
void slv(){
	ll n,q;
	cin>>n>>q;
	vel v(n+3),id(n+3),sum(n+3);
	ll maxn=0;
	for(int i=1;i<=n;i++){
		cin>>v[i];
		maxn=max(maxn,v[i]);
		sum[i]=sum[i-1]+v[i];
	}
	id[n+1]=LMAX;
	id[0]=LMIN;
	for(int i=1;i<=n;i++){
		cin>>id[i];
	}
	while(q--){
		ll x,y,z;
		cin>>x>>y>>z;
		ll l=lower_bound(id.begin()+1,id.begin()+1+n,y)-id.begin()-1,r=lower_bound(id.begin()+1,id.begin()+1+n,y)-id.begin();
//		cout<<l<<' '<<r<<'\n';
		ll cnt=0;
		while(z>0){
			if(r>n){
				z=-1;
				break;
			}
			if(z<id[r]-y)break;
			z-=id[r]-y;
			y=id[r];
			if(v[r]>x){
				cnt++;
				if(cnt>2)break;
			}else{
				cnt=0;
			}
			while(v[r]<=x){
				x+=v[r];
				//
				if(x>=maxn){
					ll len=y+z;
					if(len>=id[n]){
						z=-1;
						x+=sum[n]-sum[r];
						break;
					}
					ll tmpp=upper_bound(id.begin(),id.begin()+2+n,len)-id.begin();
					tmpp--;
					z=-1;
					x+=sum[tmpp]-sum[r];
					break;
				}
				r++;
				if(r>n){
					z=-1;
					break;
				}
				if(z<id[r]-y){
					z=-1;
					break;
				}
				z-=id[r]-y;
				y=id[r];
			}
			if(z==-1)break;
			if(l<1){
				z=-1;
				break;
			}
			if(z<y-id[l])break;
			z-=y-id[l];
			y=id[l];
			if(v[l]>x){
				cnt++;
				if(cnt>2)break;
			}else{
				cnt=0;
			}
			while(v[l]<=x){
				x+=v[l];
				//
				if(x>=maxn){
					ll len=y-z;
//					cout<<len<<'\n';
					if(len<=id[1]){
						z=-1;
						x+=sum[l-1];
						break;
					}
					ll tmpp=lower_bound(id.begin(),id.begin()+2+n,len)-id.begin();
//					cout<<tmpp<<'\n';
					z=-1;
					x+=sum[l-1]-sum[tmpp-1];
					break;
				}
				l--;
				if(l<1){
					z=-1;
					break;
				}
				if(z<y-id[l]){
					z=-1;
					break;
				}
				z-=y-id[l];
				y=id[l];
			}
			if(z==-1)break;
		}
		cout<<x;
		if(q!=0){
			cout<<" ";
		}
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ll T=1,c;
	cin>>c>>T;
	while(T--){
		slv();
//		if(c==1||c==2||c==4||c==5||c==6)slvA();
//		if(c==3)slvB();
	}
	return 0;
}
//5 6
//3 1 2 5 13
//-1000000000 -500000000 0 500000000 1000000000
//5 999999999 1000000001
//5 999999999 1000000002
//5 999999999 1500000000
//5 999999999 1500000001
//5 999999999 1500000002
//5 999999999 2000000000