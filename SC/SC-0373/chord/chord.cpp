#include<bits/stdc++.h>
using namespace std;
vector<long long>yz;
long long gcd(long long a,long long b){
	if(a==1||b==1)return 1;
	if(a%b==0)return b;
	return gcd(b,a%b);
}
void fj(long long c){
	for(int i=1;i*i<=c;i++){
		if(c%i==0){
			yz.push_back(i);
			yz.push_back(c/i);
		}
	}
}
int ef(long long b){
	int l=0,r=yz.size()-1;
	int ans=0;
	while(l<=r){
		int mid=l+(r-l)/2;
		if(b<=yz[mid]){
			ans=mid;
			r=mid-1;
		}else{
			l=mid+1;
		}
	}
	return ans;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		yz.clear();
		long long a,b;
		cin>>a>>b;
		if(a<b)swap(a,b);
		long long c=a-b;
		fj(c);
		sort(yz.begin(),yz.end());
		if(c==0){
			cout<<b<<'\n';
			continue;
		}
		if(c<=b){
			if(b%c){
				cout<<((b/c+1)*c)/c*(a+((b/c+1)*c-b))<<'\n';
				continue;
			}else{
				cout<<b/c*a<<'\n';
				continue;
			}
		}
		long long b1=yz[ef(b)];
		long long a1=b1-b+a;
		cout<<a1/gcd(a1,b1)*b1<<'\n';
	}
}