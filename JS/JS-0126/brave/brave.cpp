#include<bits/stdc++.h>
using ll=long long;

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int c,t;
    std::cin>>c>>t;
    for(int i=0;i<t;++i){
        int n,q;
        std::cin>>n>>q;
        std::vector<ll> a(n+2,std::numeric_limits<ll>::max());
        for(int i=1;i<=n;++i){
            std::cin>>a[i];
        }
        std::vector<ll> x(n+2);
        x[0]=std::numeric_limits<ll>::min()/3;
        x[n+1]=std::numeric_limits<ll>::max()/3;
        for(int i=1;i<=n;++i){
            std::cin>>x[i];
        }
        std::vector<ll> get(n+2,0),need(n+2,0);
        for(int i=1;i<=n;++i){
            get[i]=get[i-1]+a[i];
            need[i]=std::max(need[i-1],a[i]-get[i-1]);
        }

        for(int i=0;i<q;++i){
            ll b,y,r;
            std::cin>>b>>y>>r;

            // if(c==15||c==16||c==17||c==0){
            //     if(y+r<x[1]||b<a[1]){
            //         std::cout<<b<<' ';
            //         continue;
            //     }
            //     int last=std::upper_bound(x.begin(),x.end(),y+r)-x.begin()-1;
            //     // std::cout<<last<<' ';
            //     last=std::upper_bound(need.begin(),need.begin()+last,b)-need.begin();
            //     // std::cout<<last<<' ';
            //     std::cout<<b+get[last]<<' ';
            //     continue;
            // }


            int next=std::upper_bound(x.begin(),x.end(),y)-x.begin();
            int L=next-1,R=next;
            int go=1;
            while(r>0){
                if(a[L]>b&&a[R]>b){
                    break;
                }
                if(go==1){
                    if(x[R]-y<=r){
                        r-=x[R]-y;
                        y=x[R];
                        if(b>=a[R]){
                            b+=a[R];
                            ++R;
                        }
                        else{
                            go=-1;
                        }
                    }
                    else{
                        break;
                    }
                }
                else{
                    if(y-x[L]<=r){
                        r-=y-x[L];
                        y=x[L];
                        if(b>=a[L]){
                            b+=a[L];
                            --L;
                        }
                        else{
                            go=1;
                        }
                    }
                    else{
                        break;
                    }
                }
                
            }
            std::cout<<b<<' ';
        }
        std::cout<<'\n';
    }   
    return 0;
}