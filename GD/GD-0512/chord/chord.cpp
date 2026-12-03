#include<bits/stdc++.h>
#define ll long long
#define Furinas return
#define Tears 0
#define Arias 1
#define N 200005
using namespace std;
const ll inf=1e18+7;
ll c,T,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(Tears);
	cin.tie(Tears);cout.tie(Tears);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		ll k=b-a,res=inf;
		if(k%a==0){cout<<b<<'\n';continue;}
		res=min(res,a*b/(__gcd(a,b)));
		for(int j=1;j<=sqrt(k);j++){
			if(k%j!=0) continue;
			ll opk=k/j;
			ll op=j-a%j;
			res=min(res,(a+op)*(b+op)/j*1LL);
			ll po=opk-a%opk;
			res=min(res,(a+po)*(b+po)/opk*1LL);
		}
		cout<<res<<'\n';
	}
	Furinas Tears;
}
