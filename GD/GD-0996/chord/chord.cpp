#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b,c,ans,t,k,p;
vector<ll> zs;
void mak() {
	zs.push_back(2);
	for(int i=3;i<=1e5;i++) {
		bool ye=1;
		for(int j=2;j*j<=i;j++) {
			if(i%j==0) ye=0;
		}
		if(ye) zs.push_back(i);
	}
	sort(zs.begin(),zs.end());
	return;
}
ll gcd(ll x,ll y) {
	if(y==0) return x;
	return gcd(y,x%y);
}
//±£Ö¤n>0; 
bool check(int n,int a,int b) {
		b+=n*k-a;
		a=n*k;
		p=gcd(b,a);
		ans=a/p*b;
		if(p==b) return true;
		else return false;
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >>c>>t;
	mak();
	//cout <<gcd(2,5)<<" "<<gcd(19,38);
	while(t) {
		t--;
		cin >>a>>b;
		if(a<b) swap(a,b);
		k=a-b;
		//cerr<<1<<" ";
		if(k==0) {
			cout <<a<<"\n";
			continue;
		}
		else if(k<a&&k<b) {
			//cout <<1<<" ";
			cout <<a*b<<"\n";
			continue;
		}
		else if(a%b==0) {
			//cout <<2<<" ";
			cout <<a<<"\n";
			continue;
		}
		ll j=1,pos=0;
		while(k>b&&pos<zs.size()&&zs[pos]<k) {
			if(k%zs[pos]==0&&k/zs[pos]>c) k/=zs[pos];
			else pos++;
		}
		//cerr<<1<<" ";
		while(j*k<a) j++;
		//cout <<j<<" ";
		while(1) {
			if(check(j,a,b)) {
				cout <<ans<<"\n";
				break;
			}
			j++;
		}
		//cerr<<1<<" ";
	}
	return 0;
}
