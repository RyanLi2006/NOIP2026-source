#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ld long double
#define ull unsigned ll
using VI=vector<int>;
using PI=pair<int,int>;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;while(T--){
		ll a,b;cin>>a>>b;
		if(a>b)swap(a,b);
		ll res=b-a;
		if(res==1){cout<<a*b<<"\n";continue;}
		if(res>=a){//让a变成res的因数即可 
			ll num=res;
			for(ll i=1;i*i<=res;i++){
				if(res%i==0){
					if(i>=a){num=i;break;}
					ll nxt=res/i;
					if(nxt>=a)num=min(num,nxt);
				}
			}
			cout<<(num*(num+res))/__gcd(num,num+res)<<"\n";
		}
		else{
//			cout<<res<<" "<<a<<"\n";
			if(res==0){cout<<a<<"\n";continue;}
			ll num=a%res,n1;
			if(num==0)n1=a/res;
			else n1=(a+res-num)/res;
//			cout<<num<<" "<<n1<<"\n";
			cout<<n1*(n1+1)*res<<"\n";
		}
	}
	return 0;
}
