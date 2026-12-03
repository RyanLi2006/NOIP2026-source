#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define endl '\n'
#define inf LLONG_MAX
ll c,T,n,m;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		if(n>m){
			swap(n,m);
		}
		if(m%n==0){
			cout<<m<<endl;
			continue;
		}
		if(m-n<n){
			ll dt=m-n;
			ll maxx=inf;
			for(int i=1;i<=sqrt(dt);i++){
				if(dt%i==0){
					ll x1=i;
					ll x2=dt/i;
					ll x3=n%x1;
					ll x4=m%x1;
					ll x5=n%x2,x6=m%x2;
					if(x3==x4){
						ll n1=n,m1=m;
						if(x3!=0){
							n1=n+(x1-x3);
							m1=m+(x1-x4);
						}
						ll gcddd=(ull)((m1*n1)/__gcd(n1,m1));
						maxx=min(maxx,gcddd);
					}
					if(x5==x6){
						ll n1=n,m1=m;
						if(x5!=0){
							n1=n+(x2-x5);
							m1=m+(x2-x6);
						}
						ll gcddd=(ull)((m1*n1)/__gcd(n1,m1));
						maxx=min(maxx,gcddd);
					}
				}
			}
			cout<<maxx<<endl;
			continue;
		}
		if(m%n!=0){
			ll dt=m-n,nq,nq1,nq2=inf;
			ll dt2=sqrt(dt);
			for(int i=1;i<=dt2;i++){
				if(dt%i==0){
					nq=dt/i;
					nq1=dt/(dt/i);
				}
				if(nq1>=n){
					nq2=min(nq2,nq1);
				}
				if(nq>=n){
					nq2=min(nq2,nq);
				}
				
			}
			cout<<(ll)(m+nq2-n)<<endl;
			
		}
	}
	//出来了
	return 0;
}