#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,q,a[500005],x[500005],pre[500005],b,y,r,c,T,vis[500005];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(ll i=1;i<=n;i++)
            cin>>a[i];
        for(ll i=1;i<=n;i++)
            cin>>x[i];
        while(q--){
            cin>>b>>y>>r;
            ll pos,dir=1,mv;
            set<ll>s;
            for(ll i=1;i<=n;i++){
                s.insert(x[i]);
                vis[i]=0;
            }
            while(r){
                if(dir==1){
                    if(upper_bound(s.begin(),s.end(),y)==s.end())
                        break;
                    pos=*upper_bound(s.begin(),s.end(),y);
                    if(pos-y>r)
                        break;
                    r-=pos-y;
                    y=pos;
                    ll ddd=lower_bound(x+1,x+n+1,pos)-x;
                    if(a[ddd]<=b){
                        b+=a[ddd];
                        s.erase(pos);
                    }
                    else{
                        if(vis[ddd])
                            break;
                        vis[ddd]=1;
                        dir^=1;
                    }
                    //cout<<pos<<" "<<r<<"pos\n";
                }
                else{
                    if((lower_bound(s.begin(),s.end(),y))==s.begin())
                        break;
                    pos=*(--lower_bound(s.begin(),s.end(),y));
                    if(y-pos>r)
                        break;
                    r-=y-pos;
                    y=pos;
                    ll ddd=lower_bound(x+1,x+n+1,pos)-x;
                    if(a[ddd]<=b){
                        b+=a[ddd];
                        s.erase(pos);
                    }
                    else{
                        if(vis[ddd])
                            break;
                        vis[ddd]=1;
                        dir^=1;
                    }
                    //cout<<pos<<" "<<r<<"pos\n";
                }
                if(!s.size())
                    break;
            }
            if(q!=0)
                cout<<b<<" ";
            else
                cout<<b<<"\n";
        }
    }
    return 0;
}
