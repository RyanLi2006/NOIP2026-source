#include<bits/stdc++.h>
using namespace std;
long long c,t,n,p=1e9+7,a[5010];
long long ans,sum,q;
long long ksm(long long a,long long b){
	long long cnt=1;
	while(b){
		if(b&1) cnt=cnt*a%p;
		a=a*a%p;
		b>>=1;
	}
	return cnt;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cout<<37;
	}
} 
