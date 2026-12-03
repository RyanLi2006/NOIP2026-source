#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

ll inline read(){
    int c,w=1;
    ll ret=0;
    while((c=getchar())>'9'||c<'0') w=((c=='-'?-1:1));
    ret=c-48;
    while((c=getchar())<='9'&&c>='0') ret=ret*10+c-48;
    return ret*w;
}
ll const inf=1e18;
ll a,b;

void sol(){
    a=read(),b=read();
    if(a==b){
		cout<<a<<'\n';
    	return;
	}
    if(a<b) swap(a,b);
    ll D=a-b,D2=a%(a-b);
    ll ans=a*b/__gcd(a,b);
    for(ll i=1;i*i<=D;i++){
        if(D%i==0){
        	ll x;
            if(D2==i){
                ans=min(ans,a*b/i);
            }else if(D2>i){
                x=D-D2+i;
                ans=min(ans,(a+x)*(b+x)/i);
            }else{
                x=i-D2;
                ans=min(ans,(a+x)*(b+x)/i);
            }
            
            ll j=D/i;
            if(D2==j){
                ans=min(ans,a*b/j);
            }else if(D2>j){
                x=D-D2+j;
                ans=min(ans,(a+x)*(b+x)/j);
            }else{
                x=j-D2;
                ans=min(ans,(a+x)*(b+x)/j);
            }
            //printf("gcd==%d,x==%d,D2=%d\n",i,x,D2);
        }
    }
    cout<<ans<<'\n';
    //O(sqrt(1e9)*t)
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c=read(),t=read();
    while(t--){
        sol();
    }


    return 0;
}