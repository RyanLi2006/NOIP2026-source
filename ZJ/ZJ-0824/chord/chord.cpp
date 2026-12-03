#include<bits/stdc++.h>
#define int long long
using namespace std;
int calc(int x,int y){
	if(x<y) return calc(y,x);
	if(x%y==0) return y;
	else return calc(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
    	int a,b;
    	cin>>a>>b;
    	if(a==b){cout<<b<<'\n';continue;}
    	if(a>b) swap(a,b);
    	int ans=a*b/calc(a,b);
    	for(int i=1;i*i<=b-a;i++){
    		if((b-a)%i) continue;
    		if(i>=a) ans=min(ans,b+i-a);
    		if((b-a)/i>=a) ans=min(ans,b+(b-a)/i-a);
		}
		int dlt=(b-a)-(a%(b-a));
		ans=min(ans,(a+dlt)*(b+dlt)/(b-a));
		cout<<ans<<'\n';
	}
    return 0;
}
/*
can I 2= or 1=?
10:00 kou hu rnd()+60+8+gunmu
qiaokeli haochi
froepen
//freopen
luogu uid 1456012
NOIP RP++ 0^_^0
NOIP RP++ 0^_^0
NOIP RP++ 0^_^0
NOIP RP++ 0^_^0
NOIP RP++ 0^_^0
NOIP RP++ 0^_^0
NOIP RP++ 0^_^0
NOIP RP++ 0^_^0
NOIP RP++ 0^_^0
NOIP RP++ 0^_^0
NOIP RP++ 0^_^0
NOIP RP++ 0^_^0
NOIP RP++ 0^_^0
NOIP RP++ 0^_^0
NOIP RP++ 0^_^0
NOIP RP++ :)
*/