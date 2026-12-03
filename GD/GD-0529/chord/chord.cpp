#include<iostream>
#include<cmath>
#include<algorithm>

using namespace std;

#define LL long long

const int N=1e5+5;

LL c,T,ans,inf=1e18;
LL A[N];

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	LL a,b,d,k,x;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		d=b-a;
		if(d==0){
			cout<<a<<'\n';
		}
		else{
			ans=inf;
			for(LL i=1;i*i<=d;i++){
				if(d%i==0){
					k=i;
					x=(a%k==0)?0:(k-(a%k));
					ans=min(ans,((a+x)/k)*(b+x));
					k=d/i;
					x=(a%k==0)?0:(k-(a%k));
					ans=min(ans,((a+x)/k)*(b+x));
				}
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
