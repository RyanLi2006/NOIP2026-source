#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,y,ans;
void f(long long i){
	y = (b-a)/i;
//	cout<<i<<" "<<y<<"\n";
	if(y>=a){
		ans = min(ans,(i+1)*y);
	}
	else{
		long long u = max((a+y-1)/y,(b+y-1)/y-i);
		if(i>=u){
			ans = min(ans,2*i*y);
		}
		else{
			long long v = (u+i-1)/i*i;
			v = v/__gcd(v,v+i)*(v+i);
			ans = min(ans,v*y);
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ans = a/__gcd(a,b)*b;
		if(a>b){
			swap(a,b);
		}
//		cout<<b-a<<" ";
		for(long long i = 1;i*i<=(b-a);i++){//i = v-u
			if(((b-a)%i)==0){
				f(i),f((b-a)/i);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
