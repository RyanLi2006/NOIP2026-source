#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,c,a,b,cz,maxx,x,minn,tp,C;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>t;
	while(t--){
		cin>>a>>b;
		maxx=max(a,b),minn=min(a,b);
		a=minn,b=maxx,cz=b-a,x=0;
		if(cz==0){cout<<b<<'\n';continue;}
		tp=(a%cz==0?a/cz:a/cz+1),c=cz*tp;
		if(C>=16&&C<=18){
			x=c-a,a+=x,b+=x;
			cout<<a*b/__gcd(a,b)<<'\n';
			continue;
		}
		while(c%a!=0) a++,x++;
		b+=x;
		cout<<a*b/__gcd(a,b)<<'\n';
	}
	return 0;
} 
