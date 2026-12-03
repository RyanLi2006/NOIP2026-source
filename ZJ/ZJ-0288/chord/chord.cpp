#include<bits/stdc++.h>
using namespace std;
#define rep(i,s,e) for(int (i)=(s);(i)<=(e);(i)++)
typedef long long ll;
const ll N=1e18,M=1e7;
ll gcd(ll a,ll b){
    if(b==0){
        return a;
    }
    return gcd(b,a%b);
}
ll lcm(ll a,ll b){
    ll d=gcd(a,b);
    ll res=a*b/d;
    return res;
}
void work(){
    ll a,b;
    cin>>a>>b;
    if(a==b){
    	cout<<a<<'\n';
    	return;
	}
    //cerr<<"here"<<'\n';
    if(a>b)swap(a,b);
    if(a==1){
    	cout<<b<<'\n';
    	return;
	}
    ll d=b-a;
    if(d==1){
    	cout<<lcm(a,b)<<'\n';
    	return;
	}
    ll del=(d-b%d);
    //fprintf(stderr,"del=%lld\n",del);
    ll ans=N;
    rep(i,0,min(M,del)){
    	ans=min(ans,lcm(a+i,b+i));
    	if(ans==b)break;
	}
    cout<<ans<<'\n';
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while (t--)
    {
        work();
    }
    return 0;
}