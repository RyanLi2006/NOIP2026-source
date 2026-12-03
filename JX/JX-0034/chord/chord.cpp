#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll a,b,d,ans;

ll gcd(ll a,ll b){
    if(b==0)return a;
    return gcd(b,a%b);
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        d=abs(a-b); ans=a/gcd(a,b)*b;
        if(a>b)swap(a,b); // let a < b
        
        if(a==b)ans=min(ans,a);
        else{
            if(a<=d){
                ll p=0;
                if(a>=sqrt(d)){
                    for(ll i=sqrt(d);i>0;--i){
                        if(d%i==0&&(d/i)>=a){
                            p=d/i;
                            break;
                        }
                    }
                }
                else{
                    for(ll i=a;i*i<=d;++i){
                        if(d%i==0){
                            p=i;
                            break;
                        }
                    }
                }
                if(p==0)p=d;
                ll dx=p-a; b=b+dx;
                ans=min(ans,p/gcd(p,b)*b);

                //cout<<"case1 (a<d) : p = "<<p<<' ';

            }
            else{
                ll upd=a/d;
                if(d*upd<a)++upd;
                ll p=upd*d;
                ll dx=p-a;
                b=b+dx;
                ans=p/gcd(p,d)*b;

                //cout<<"case2 (a>d) : ";
            }
            
        }
        
        cout<<ans<<'\n';
    }
    return 0;
}