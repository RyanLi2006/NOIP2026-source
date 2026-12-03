#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e6+5;
bool vis[N];
int k,t;
ll a,b,c,num,ans;
vector<ll> prime;
vector<ll> v;
ll gcd(ll x,ll y){
    if(y==0)return x;
    return gcd(y,x%y);
}
ll qpow(ll x,ll y){
    ll ans=1;
    while(y){
        if(y&1)ans=ans*x;
        x=x*x;
        y>>=1;
    }
    return ans;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>k>>t;
    for(int i=2;i<N;i++){
        if(!vis[i]){
            prime.push_back(i);
        }
        for(int j=0;j<prime.size()&&i*prime[j]<N;j++){
            vis[i*prime[j]]=1;
            if(i%prime[j]==0)break;
        }
    }
    while(t--){
        cin>>a;
        cin>>b;
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        if(a<b)swap(a,b);
        c=a-b;
        if(c==1){
            cout<<a*b<<"\n";
            continue;
        }
        num=1;
        ans=a/gcd(a,b)*b;
        ll sq=sqrt(c);
        bool flag=true;
        for(int i=2;i<=sq;i++){
            if(c%i==0){
                flag=false;
            }
        }
        if(flag){
            if(b<c){
                ans=min(ans,a*b);
                ll y=c-b;
                ans=min(ans,(a+y)*(b+y)/c);
            }
            else{
                if(b%c==0){
                    ll res=b/c*a;
                    ans=min(ans,res);
                }
                else{
                    ans=min(ans,a*b);
                    ll y=2;
                    while(y*c<b)y++;
                    ans=min(ans,(a+c*y-b)*y);
                }
            }
            cout<<ans<<"\n";
            continue;
        }
        for(int i=1;i<=sq;i++){
            if(c%i==0){
                ll x=c/i;
                while(gcd(num,x)!=1||num*i<b)num++;
                ans=min(ans,(a-b)*num+num*num*i);
                num=1;
                while(gcd(num,i)!=1||num*x<b)num++;
                ans=min(ans,(a-b)*num+num*num*x);
                num=1;
            }
        }

        cout<<ans<<"\n";
    }
    return 0;
}
