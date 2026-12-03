#include <bits/stdc++.h>
using namespace std;

#define int long long

int C,T;
int a,b,d;

int gcd(int x,int y){
    if(y==0) return x;
    return gcd(y,x%y);
}
int lcm(int x,int y){return x*y/gcd(x,y);}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>C>>T;
    for(;T;T--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        d=b-a;
        if(d==0){
        	cout<<a<<endl;
        	continue;
		}
        int ans=lcm(a,b);
        int tmp=ceil(1.0*a/d);
        ans=min(ans,tmp*(tmp+1)*d);
        if(a<d){
        	for(int i=2;i*i<=d;i++){
        		if(d%i==0){
        			if(a<=i) ans=min(ans,lcm(i,i+d));
        			if(a<=d/i) ans=min(ans,lcm(d/i,d/i+d));
				}
			}
		}
        cout<<ans<<endl;
    }
    return 0;
}
