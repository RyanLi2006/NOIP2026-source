#include<bits/stdc++.h>
using namespace std;
#define ll unsigned long long
ll c,t,x,y,ans,x_ans,y_ans;
ll check(ll x,ll y,ll z){
    ll add=z;
    add=x%(z);
    if(add!=0) add=(z)-add;
    x_ans=x+add;
    y_ans=y+add;
    ll g=__gcd(x_ans,y_ans);
    return x_ans/g*y_ans;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>x>>y;
        if(x>y) swap(x,y);
        if(y-x<=1){
            if(y==x) cout<<x<<endl;
            else cout<<x*y<<endl;
            continue;
        }
        ans=check(x,y,y-x);
        ll p=y-x,nw=2,g=p;
        while(nw<=sqrt(y-x) and p>1){
            if(p%nw!=0){
                nw++;
                continue;
            }
            p/=nw;
            ll res=check(x,y,p);
            if(res<ans){
                ans=res;
                g=p;
            }
        }
        ll p=y-x,nw=(ll)sqrt(y-x)+1,g=p;
        while(nw>=2 and p>1){
            if(p%nw!=0){
                nw--;
                continue;
            }
            p/=nw;
            ll res=check(x,y,p);
            if(res<ans){
                ans=res;
                g=p;
            }
        }
        cout<<ans<<endl;
        // while(y_ans)
        
    }
    return 0;
}