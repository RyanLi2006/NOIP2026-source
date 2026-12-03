#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll x,ll y){return y==0?x:gcd(y,x%y);}
int c,t;
ll a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b)swap(a,b);
        ll c=a-b;
        if(c==0){cout<<b<<"\n";continue;}
        ll x=1e18;
        if(b<=c){
            for(int i=1;i*i<=c;i++)
                if(c%i==0)
                    if(i>=b)x=min(x,i-b);
                    else if(c/i>=b)x=min(x,c/i-b);
        }
        else
            x=((b-1)/c+1)*c-b;
        a+=x,b+=x;
        cout<<a/gcd(a,b)*b<<"\n";
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
