#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,a,b,yz[10000010];
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==1||a==b){cout<<b<<'\n';continue;}
		int c=b-a,l=0;
		for(int i=1;i*i<=c;i++) if(c%i==0) yz[++l]=i,yz[++l]=c/i;
		sort(yz+1,yz+l+1);
		if(a<c){
			int x=yz[lower_bound(yz+1,yz+l+1,a)-yz];
			b+=x-a,a=x;
		}
		else{
			int last=a;
			if(a%c!=0) a=a+c-a%c;
			b+=a-last;
		}
		cout<<a*b/__gcd(a,b)<<'\n';
	}
}
