#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int get_gcd(int x,int y){
	if(y==0)  return x;
	return get_gcd(y,x%y);
}
void solve(){
	cin>>a>>b;
	if(a>b)  swap(a,b);
	int k=b-a;//t=a+x
	int x;
	int ans=a*b/get_gcd(a,b);
	if(a<k){//a+x|k
	    for(int i=1;i*i<=k;i++){
	    	if(k%i==0){
	    		int num1=i;
	    		int num2=k/i;
	    		if(num1>=a){
	    			x=num1-a;
	    			ans=min(ans,(a+x)*(b+x)/get_gcd(a+x,b+x));
				}
				if(num2>=a){
					x=num2-a;
					ans=min(ans,(a+x)*(b+x)/get_gcd(a+x,b+x));
				}
			}
		}
		cout<<ans<<"\n";
		return;
	}
	if(k==0)  x=0;
	else{
		if(a%k==0)  x=0;
		else  x=(a/k)*k+k-a;
	}
	cout<<min(ans,(a+x)*(b+x)/get_gcd(a+x,b+x))<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)  solve();
	return 0;
}

