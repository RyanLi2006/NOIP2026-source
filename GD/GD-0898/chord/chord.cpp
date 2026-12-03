#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+5;
int T,a,b,c,s[N],l;
int gcd(int x,int y){return !y?x:gcd(y,x%y);}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>T>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}if(a>b)swap(a,b);
		c=b-a;
		l=0;
		for(int i=1,j;i*i<=c;++i)if(c%i==0){
			s[++l]=i;
			j=c/i;
			if(j!=i)s[++l]=j;
		}sort(s+1,s+1+l);
		int p=lower_bound(s+1,s+1+l,a)-s;
		if(p<=l)cout<<b+s[p]-a<<'\n';
		else{
			int x=(a+s[l]-1)/s[l]*s[l],y=b+x-a;
			cout<<x/gcd(x,y)*y<<"\n";
		}
	}return 0;
}
