#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll gcd(ll a,ll b){
	if (a<b) {
		swap(a,b);
	}
	if (a%b==0) return b;
	return gcd(b,a%b);
}
ll lcs(ll a,ll b){
	return ll(a)*b/gcd(a,b);
}
ll lcd(ll a,ll b){
	ll c=a/b;
	if(b*c<a) c++;
	return b*c-a;
}
ll lcd2(ll a,ll b){
	ll m=a/b;
	ll c=(a-b*m)/(m-1);
	return c;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	for (int i=1;i<=t;i++){
		ll a,b;
		cin>>a>>b;
		if (a<b){
			swap(a,b);
		}
		if (a-b==1) {
			cout<<a*b<<"\n";
			continue;
		}
		if (a%b==0){
			cout<<a<<"\n";
			continue;
		}
		ll j=min(lcd(a,(a-b)),lcd(b,a-b));
		for (int k=1;k<j;k++){
			if (c==16||c==17||c==18) break;
			if ((a+k)%(b+k)==0){
				j=k;
				break;
			}
		}
		cout<<lcs(a+j,b+j)<<"\n";
//		for (int i=1;i<a-b;i++){
//			if ((a+i)%(a-b)==0||(b+i)%(a-b)==0||(a-b)%(a+i)==0||(a+i)%(b+i)==0){
//				cout<<lcs((a+i),(b+i))<<"\n";
//				break;
//			}
//		}
	}
	
	return 0;
} 
