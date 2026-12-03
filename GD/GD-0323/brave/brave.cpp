#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+10;
ll a[N],R[N],L[N],x[N],sum[N];
ll tim;
void solve(){
	ll n,q;
	cin>>n>>q;
	a[0]=a[n+1]=1e18;
	x[0]=-2e9;
	x[n+1]=2e9;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
		R[i]=i+1;
		L[i]=i-1;
		sum[i]=sum[i-1]+a[i];
	}
	for(ll i=1;i<=n;i++){
		cin>>x[i];
	}
	for(ll i=n;i>=1;i--){
		ll x=R[i];
		while(x<=n){
			if(a[i]+sum[x-1]-sum[i-1]>=a[x]){
				x=R[x];
			}else break;
		}
		R[i]=x;
	}
	for(ll i=1;i<=n;i++){
		ll x=L[i];
		while(x>=1){
			if(a[i]+sum[i]-sum[x]>=a[x]){
				x=L[x];
			}else break;
		}
		L[i]=x;
	}
	while(q--){
		ll b,y,t,fl=1;
		cin>>b>>y>>t;
//		if(tim==422){
//			cout<<b<<" "<<y<<" "<<t<<"\n";
//		}
		if(y>x[n]){
			cout<<b;
			if(q>0) cout<<" ";
			continue;
		}
		ll cur=0;
		ll ql=1,qr=n;
		while(ql<=qr){
			ll mid=(ql+qr)>>1;
			if(y<=x[mid]) cur=mid,qr=mid-1;
			else ql=mid+1;
		}
		ll cl=cur-1,cr=cur,fl1=0,fl2=0;
//		cout<<cur<<"\n"; 
		while(1){
			ll nl=cl,nr=cr,w=b+sum[cr-1]-sum[cl];
//			cout<<nl<<" "<<nr<<" "<<fl<<" "<<w<<" "<<y<<" "<<t<<"\n";
			if(fl){
				while(w>=a[nr]){
//					cout<<nr<<" "<<R[nr]<<"\n";
					w+=sum[R[nr]-1]-sum[nr-1];
					nr=R[nr];
				}
				if(nr==cr){
					t-=x[nr]-y;
					y=x[nr];
					fl1=1;
					fl^=1;
				}else{
					fl1=0;
		//			cout<<nr<<" "<<x[nr]-y<<"\n";
					if(x[nr]-y<=t){
						t-=x[nr]-y;
						y=x[nr];
					}else{
						ll ql=1,qr=n;
		//				cout<<y+t<<"\n";
						while(ql<=qr){
							ll mid=(ql+qr)>>1;
							if(y+t<x[mid]) nr=mid,qr=mid-1;
							else ql=mid+1;
						}
						t=0; 
					}
					cr=max(nr,cr);
					if(cr==n+1) break;
					fl^=1;	
				}
			}else{
				while(w>=a[nl]){
					w+=sum[nl]-sum[L[nl]];
					nl=L[nl];
				}
				if(nl==cl){
					t-=y-x[nl];
					y=x[nl];
					fl2=1;
					fl^=1;
				}else{
					fl2=0;
					if(y-x[nl]<=t){
						t-=y-x[nl];
						y=x[nl];
					}else{
						ll ql=1,qr=n;
						while(ql<=qr){
							ll mid=(ql+qr)>>1;
							if(y-t>x[mid]) nl=mid,ql=mid+1;
							else qr=mid-1;
						}
						t=0;
					}	
					cl=min(cl,nl);
					if(cl==0) break;
					fl^=1;	
				}
			}
			if((fl1&&fl2)||t==0) break;
		}
		if(cl>=cr) cout<<b;
		else cout<<b+sum[cr-1]-sum[cl];
		if(q>0) cout<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	ll T;cin>>T>>T;
	for(tim=1;tim<=T;tim++) solve();
	return 0;
}/*
0 1
6 6
2 2 8 8 2 1
-6 -4 -2 0 2 4
3 -5 4
3 -5 2
3 -5 3
2 -5 1000
3 -5 1000
4 -5 1000
*/

