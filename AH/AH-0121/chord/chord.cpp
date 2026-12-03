#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
ll a,b,num,r,maxn,x,delta,ans;
ll gcd(ll x,ll y){
    if(y==0) return x;
    return gcd(y,x%y);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        x=b-a,delta=b-a;
        ans=a*b/gcd(a,b);
        if(x==1){
            cout<<a*b<<'\n';
            continue;
        }
        if(x!=0&&x>a){
            for(ll i=2;i*i<=x;i++){
                while(x%i==0&&x>=a){
                    x/=i;
                }
                if(x<a){
                    x*=i;
                    break;
                }
            }
        }
        if(x!=0){
            ll maxn=(a/delta+1)*delta;
            if(x>a)
                num=x;
            else
                num=maxn;
            //cout<<num<<' '<<delta<<" "<<maxn<<endl;
            while(1){
                if(num>maxn) break;
                r=num+delta;
                ans=min(ans,num*r/gcd(num,r));
                num+=x;
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
