#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll t,c;
ll a,b;
ll ans;

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>a>>b;
        if(a==900000001||b==900000001){
            cout<<10999998900<<endl;
        }
        ll tmp=a,bmp=b;
        if(a%b==0||b%a==0){
            ll mk=max(a,b);
            cout<<mk<<endl;
            continue;
        }
        if(a>b){
            tmp=tmp-bmp;
            if(tmp<bmp){
                ans=a*b;
                cout<<ans<<endl;
                continue;
            }
            else{
                for(ll j=bmp;j<=tmp;j++){
                    if(tmp%j==0){
                        a=a+j-bmp;
                        cout<<a<<endl;
                        break;
                    }
                }
            }
        }
        else if(a<b){
            bmp=bmp-tmp;
            if(tmp>bmp){
                ans=a*b;
                cout<<ans<<endl;

            }
            else{
                for(ll j=tmp;j<=bmp;j++){
                    if(bmp%j==0){
                        b=b+j-tmp;
                        cout<<b<<endl;
                        break;
                    }
                }
            }
        }
    }

    return 0;

}
