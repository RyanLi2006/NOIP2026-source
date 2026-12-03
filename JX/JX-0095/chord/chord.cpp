#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll ans;
ll a,b,c,t;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        ll gap=b-a;
        ll g=0;
        ll memory=0;
        if(b%a==0){
            cout<<b<<"\n";
            continue;
        }
        if(a%gap==0){
            cout<<a/gap*b<<"\n";
            continue;
        }
        if(a>gap){
            ll cnt1=a/gap;
            ll cnt2=b/gap;
            cout<<gap*(cnt1+1)*(cnt2+1)<<"\n";
            continue;
        }
        for(ll i=1;i*i<=gap;i++){
            if(gap%i==0){
                if(i>=a){
                    g=i;
                    break;
                }
                else{
                    if((gap/i)>=a){
                        memory=gap/i;
                    }
                    else break;
                }
            }
        }
        if(g==0&&memory==0){
            ans=ll(a*b);
            //cout<<"*";
        }
        else if(g!=0){
            ll cnt=b/g;
            cnt++;
            ans=ll(cnt*g);
            //cout<<"&"<<cnt<<" "<<g<<" ";
        }
        else{
            ll cnt=b/memory;
            cnt++;
            ans=ll(cnt*memory);
            //cout<<"^"<<cnt<<" "<<memory<<" ";
        }
        cout<<ans<<"\n";
    }
    return 0;
}
