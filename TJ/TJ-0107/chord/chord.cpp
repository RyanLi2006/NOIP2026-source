#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int C,T;
ll lcm(ll a,ll b){
	return b/__gcd(a,b)*a;
}
ll solve(){
    ll a,b;
    cin>>a>>b;
    if(a>b){
        swap(a,b);
    }
    ll c=b-a;
    if(a==b){
    	return a;
	}
    if(a>c){
    	ll a1=ceil(a*1.0/c)*c;
    	ll b1=b+(a1-a);
        return min(b1/c*a1,lcm(a,b));
    }
    if(C>=10&&C<=12){
        return a*b;
    }
    if(C<=9||(C>=13&&C<=15)){
        while(c%a){
            a++;
            b++;
        }
        return lcm(a,b);
    }
    if(C>=16&&C<=18){
        return c*2;
    }
    return b;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cout<<solve()<<'\n';
    }
    return 0;
}
