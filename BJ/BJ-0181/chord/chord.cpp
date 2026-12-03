#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
ll a,b;
ll mingy(ll x,ll y){
    while(x!=0&&y!=0){
        if(x>y) x=x%y;
        else y=y%x;
    }
    if(x!=0) return x;
    else return y;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    if(c>=16&&c<=18){
        for(int tt=1;tt<=t;tt++){
            cin>>a>>b;
            if(a==b){
                cout<<a<<endl;
                continue;
            }
            if(a<b) swap(a,b);
            int c=a-b-(b%(a-b));
            cout<<min((a*b)/mingy(a,b),((a+c)*(b+c))/mingy(a+c,b+c))<<endl;
        }
        return 0;
    }
    for(int tt=1;tt<=t;tt++){
        ll ans=1000000000000000000;
        cin>>a>>b;
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(a<b) swap(a,b);
        for(ll i=0;i<=a-b-(b%(a-b));i++)
            ans=min(ans,(a+i)*(b+i)/mingy(a+i,b+i));
        cout<<ans<<endl;
    }
    return 0;
}
