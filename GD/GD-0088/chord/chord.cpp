#include<bits/stdc++.h>
using namespace std;
#define ll long long
int T;
ll a,b,c,s;
void sol(int g){
	int x=g-a%g;
	s=min(s,(a+x)*(b+x)/__gcd(c,a+x));
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		c=b-a,s=a*b/__gcd(a,b);
		for(int i=1;i*i<=c;i++){
			if(c%i)continue;
			sol(i);
			sol(c/i);
		}
		cout<<s<<'\n';
	}
}
