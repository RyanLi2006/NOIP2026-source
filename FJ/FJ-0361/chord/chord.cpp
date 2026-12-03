#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,n,m,a,b,ans=0,x,B,d;
int find(int x,int b){
	for(int i=1;i<=x/2;i++){
		if(x%i==0 && i>=b){
			return i;
		}
	}
	return x;
}
int findd(int x,int b){
	int i=1;
	while(1){
		if((x*i)>=b){
			return x*i;
		}
		i++;
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> T;
	while(T--){
		cin >> n >> m;
		a=max(n,m);
		b=min(n,m);
		if(a-b==1){
			cout << a*b << endl;
			continue;
		}
		if(a%b==0){
			cout << a << endl;
			continue;
		}
		ans=a*b;
		x=a-b;
		if(b*2<a){
			B=find(x,b);
			a+=(B-b);
			cout << min(a,ans) << endl;
			continue;
		}else{
			B=findd(x,b);
			a+=(B-b);
			d=__gcd(a,B);
			a=a/d;
			B=B/d;
			ans=min(ans,a*B*d);
			cout << ans << endl;
			continue;
		}
	}
	return 0;
}
