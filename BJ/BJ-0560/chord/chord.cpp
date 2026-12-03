#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll c,t;
    cin>>c>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(b%a==0){
            cout<<b<<"\n";
            continue;
        }
        if(c<=9){
            ll f=0;
            for(int x=0;x<=a*b;x++){
                if((b+x)%(a+x)==0) {
                    f=x;
                    break;
                }
            }
            //cout<<f<<endl;
            cout<<min(a*b/__gcd(a,b),(a+f)/__gcd(a+f,b+f)*(b+f))<<"\n";
        }else if(c<=12){
            cout<<a*b/__gcd(a,b)<<"\n";
        }else if(c<=15){

            ll res=1e18;
            for(int i=2;i<=b/a;i++){
                ll l=0,r=1e9,ans=-1;
                while(l<=r){
                    ll mid=(l+r)/2;
                    if((b+mid)%(a+mid)==0&&(b+mid)/(a+mid)==i)
                    {
                        //cout<<a+mid<<" "<<b+mid<<endl;
                        ans=mid;
                        break;
                    }
                    if((double)(b+mid)/(double)(a+mid)*1.0>i*1.0){
                        l=mid+1;
                    }else{
                        r=mid-1;
                    }
                }
                if(ans!=-1) res=min(res,ans);
            }
            if(res==1e18) cout<<a*b/__gcd(a,b)<<"\n";
            else cout<<min(a*b/__gcd(a,b),b+res)<<"\n";
        }else if(c<=18){
            if(b-a>a) cout<<a*b/__gcd(a,b)<<"\n";
            else{
                cout<<2*(b-a)<<"\n";
            }
        }else{
            ll res=1e18;
            for(int i=2;i<=b/a;i++){
                ll l=0,r=1e9,ans=-1;
                while(l<=r){
                    ll mid=(l+r)/2;
                    if((b+mid)%(a+mid)==0&&(b+mid)/(a+mid)==i)
                    {
                        //cout<<a+mid<<" "<<b+mid<<endl;
                        ans=mid;
                        break;
                    }
                    if((double)(b+mid)/(double)(a+mid)*1.0>i*1.0){
                        l=mid+1;
                    }else{
                        r=mid-1;
                    }
                }
                if(ans!=-1) res=min(res,ans);
            }
            if(res==1e18) cout<<a*b/__gcd(a,b)<<"\n";
            else cout<<min(a*b/__gcd(a,b),b+res)<<"\n";
        }
    }
    return 0;
}
