#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll a[500010];
ll x[500010];

ll n,q,b,y,r,xb;
bool direct=1;

void ffind(ll y){
    /*for(int i=1;i<=n;i++){
        if(x[i]==y){
            xb=i;
            return ;
        }
    }*/

    ll L=1,R=n,mid;
    while(L<R){
        mid=(R-L)/2+L;
        if(x[mid]<=y){
            L=mid+1;
        }
        else{
            R=mid;
        }
    }
    xb=L-1;
    return ;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        while(q--){
            scanf("%lld%lld%lld",&b,&y,&r);
            ll start=y;
            /*if(start<x[1]){
                ll xb1=1;
                while(r>0){
                    if(r<abs(x[xb1]-y)){
                        break;
                    }
                    r-=abs(x[xb1]-y);
                    y=x[xb1];

                    if(b>=a[xb1]){
                        b+=a[xb1];
                    }
                    else{
                        cout<<b<<" ";
                        break;
                    }
                }
            }
            else{*/
            auto p=lower_bound(x+1,x+1+n,y);
            ffind(*p);
            //cout<<*p<<" "<<a[xb]<<"xb="<<xb<<"\n";
            //search xb and p
            if(*p==0){
                cout<<b<<" ";
            }//judge <
            else{
                while(r>0){
                    if(r<abs(x[xb]-y)){
                        break;
                    }
                    r-=abs(x[xb]-y);
                    y=x[xb];
                    //cout<<x[*p]<<endl;
                    //arrived
                    if(b>=a[xb]){
                        b+=a[xb];
                        x[xb]=start;
                        //cout<<x[xb]<<" ";
                    }
                    else{
                        direct=!direct;
                    }
                    //beat
                    if(direct==1){
                        if(xb+1>n){
                            break;
                        }
                        while(x[xb+1]==start){
                            xb++;
                        }
                        xb++;
                    }
                    else{
                        if(xb-1<1){
                            break;
                        }
                        while(x[xb-1]==start){
                            xb--;
                        }
                        xb--;
                    }
                }
                cout<<b<<" ";
            }
            /*}*/
        }
        cout<<"\n";
    }
    return 0;
}
