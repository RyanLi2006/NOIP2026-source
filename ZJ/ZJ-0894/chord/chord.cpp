#include<bits/stdc++.h>
using namespace std;
#define ll long long

int gcd(int a,int b){
	if(b==0) return a;
	else return gcd(b,a%b);
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t,a,b,k;
	ll mn=LLONG_MAX;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		k=abs(a-b);
		mn=LLONG_MAX;
		if(k==0){
			cout<<a<<endl;
			continue;
		}
		if(16<=c&&c<=18){
			cout<<min(1ll*a*b,1ll*(a+(k-a%k)%k)/k*(b+(k-b%k)%k))<<endl;
		}
		else{
			while(a%k){
				mn=min(mn,1ll*a/gcd(a,b)*b);
				a++,b++;
			}
			mn=min(mn,1ll*a/gcd(a,b)*b);
			cout<<mn<<endl;
		}
	}
	return 0;
}
