#include<bits/stdc++.h>
using namespace std;
const int N=1e4+5;
long long c,T,cha,a,b,po,maxn=1e18;
long long gcdd(long long a,long long b){
	long long n,m,cnt=1;
	n=a,m=b;
	for(int i=2;i<=sqrt(a);i++){
		while(n%i==0&&m%i==0){
			cnt=cnt*i;
			n/=i;
			m/=i;
		}
	}
	if(n%m==0){
		cnt*=m;
	}
	return cnt;
}
bool isprime(long long a){
	for(int i=2;i<=sqrt(a);i++){
		if(a%i==0) return false;
	}
	return true;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cha=0;
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		cha=a-b;
		if(cha==1){
			cout<<a*b<<endl;
			continue;
		}//a
		if(cha<=10000){
			maxn=1e18;
			for(int i=a;i<=cha+a;i++){
				if(i*(i-cha)/gcdd(i,i-cha)<maxn){
					maxn=i*(i-cha)/gcdd(i,i-cha);
				}
			}
			cout<<maxn<<endl;
			continue;
		}//b+1-10
		if(isprime(cha)==true){
			if(a%cha==0){
				cout<<a*(a-cha)/gcdd(a,a-cha)<<endl;
			}
			else{
				cout<<min(a*b,(a/cha+1)*(b/cha+1)*cha)<<endl;
			}
			continue;
		}//c
		maxn=1e18;
		for(int i=a;i<=cha+a;i++){
			if(i*(i-cha)/gcdd(i,i-cha)<maxn){
				maxn=i*(i-cha)/gcdd(i,i-cha);
			}
		}
		cout<<maxn<<endl;
	}
	return 0;
}
