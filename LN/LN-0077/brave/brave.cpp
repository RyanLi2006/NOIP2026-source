#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+10;
struct node{
    ll a,x;
}k[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int id,t;
    cin>>id>>t;
    while(t--){
        ll n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>k[i].a;
        for(int i=1;i<=n;i++)cin>>k[i].x;
        for(int j=1;j<=q;j++){
            bool fx=1;
            ll b=0,y=0,r=0,s=1,e=n;
            cin>>b>>y>>r;
            for(int i=1;i<=n;i++){
                if(k[i].x>=y){
                    e=i-1;
                    break;
                }
            }
            for(int i=n;i>=1;i--){
                if(k[i].x<=y){
                    s=i+1;
                    break;
                }
            }
            if(y>k[n].x){cout<<b<<' ';continue;}
            while(r>=0){
                if(k[e+1].a>b&&k[s-1].a>b){
                    cout<<b<<' ';
                    break;
                }
                if(fx){
                    e++;
                    r-=k[e].x-y;
                    y=k[e].x;
                    if(k[e].a<=b){
                        if(r>0){
                            b+=k[e].a;
                        }
                        else if(r==0){
                            b+=k[e].a;
                            cout<<b<<' ';
                            break;
                        }
                        else{
                            cout<<b<<' ';
                            break;
                        }
                    }
                    else{
                        fx=0;
                        if(r<=0){
                            cout<<b<<' ';
                            break;
                        }
                    }
                    if(y>=k[n].x){
                        cout<<b<<' ';
                        break;
                    }
                }
                else{
                    s--;
                    r-=y-k[s].x;
                    y=k[s].x;
                    if(k[s].a<=b){
                        if(r>0){
                            b+=k[s].a;
                        }
                        else if(r==0){
                            b+=k[s].a;
                            cout<<b<<' ';
                            break;
                        }
                        else{
                            cout<<b<<' ';
                            break;
                        }
                    }
                    else{
                        fx=1;
                        if(r<=0){
                            cout<<b<<' ';
                            break;
                        }
                    }
                    if(y<=k[1].x){
                        cout<<b<<' ';
                        break;
                    }
                }
            }
        }
        cout<<endl;
    }
    return 0;
}
