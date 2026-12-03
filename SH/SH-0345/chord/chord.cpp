#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll a,b;
ll gcd(ll a,ll b){
	if(a<b) return gcd(b,a);
	if(b==0) return a;
	else return gcd(b,a%b);
}
int len(int num){
	int ans=0;
	while(num){
		ans++;
		num/=10;
	}
	return ans;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b-a==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		ll n2=b/a;
		if(n2==1){
			double aa=(double)a;
			double bb=(double)b;
			double k=bb/aa;
			vector<int> nums;
			for(int i=1;i<sqrt(b-a);i++){
				if((b-a)%i==0){
					nums.push_back(i);
					nums.push_back((b-a)/i);
				}
				if(((int)sqrt(b-a))*((int)sqrt(b-a))==b-a)
					nums.push_back(sqrt(b-a));
			}
			ll ans=0x7f7f7f7f7f7f7f7f;
			for(int i=1;i<=nums.size();i++){
				double kk=(double)nums[i]/pow(10,len(nums[i]))+1;
				if(kk==1){
					continue;
				}
				ll n=(b-a)/(kk-1)-a+1;
				while(n<0){
					n=(n+a-1)*10-a+1;
				}
				ll temp=(a+n)*(b+n)/gcd(a+n,b+n);
				if(temp>0 && temp<ans){
					ans=temp;
				}
			}
			cout<<min(ans,a*b/gcd(a,b))<<"\n";
			continue;
		}
		ll n1=(b-a)/(n2-1);
		ll n=n1*n2;                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    
		while(n<b || n-b!=n1-a){
			n2-=1;
			n1=(b-a)/(n2-1);
			n=n1*n2;
		}
		cout<<n1*n/gcd(n1,n)<<"\n";
	}
}
/*
0 75 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
/*
0 4
1 1
1000 1
4 13
999 1000
*/
/*
0 4
3 8
8 3
4 11
63 1000000000

*/
