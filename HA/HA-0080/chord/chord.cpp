#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e8+10;
int C,T;
ll ans,a,b,cnt;
ll v[N];
ll gcd(ll A,ll B){
	if(B==0)return A;
	return gcd(B,A%B);
}
void f(int x){
	cnt=0;
	for (int i=1;i*i<x;i++){
		if(x%i==0){
			if(i*i==x){
				v[++cnt]=i;
			}else {
				v[++cnt]=i;
				v[++cnt]=x/i;
			}
		}
	}
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		ll c=b-a;
		ans=a*b/gcd(a,b);
		f(c);
		if(c>a){
			for (int i=1;i<=cnt;i++){
				if(v[i]<a)continue;
				ll sum=v[i]*(c+v[i])/gcd(v[i],c+v[i]);
				ans=min(ans,sum);
			}
		}else{
			for (int i=a;i<=b;i++){
				ll sum=i*(c+i)/gcd(i,c+i);
				ans=min(ans,sum);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
