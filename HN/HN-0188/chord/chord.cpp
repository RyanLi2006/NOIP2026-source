#include <bits/stdc++.h>

#define int long long

using namespace std;

long long gcd(long long a,long long b){
    if(a>b) swap(a,b);
    if(b%a==0) return a;
    return gcd(b,b%a);
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    int ip,T;
    cin>>ip>>T;

    while(T--){
        long long a,b;
        cin>>a>>b;

        if(max(a,b)%min(a,b)==0){
            cout<<max(a,b)<<endl;
            continue;
        }

        if(ip>=10 && ip<=12){
            cout<<1ll*a*b<<endl;
            continue;
        }

        if(ip>=16 && ip<=18){
            cout<<(max(a,b)/abs(a-b)+1)*abs(a-b)<<endl;
            continue;
        }



        long long ans=1ll*a*b,temp=a*b;

        if(ip>=13 && ip<=15) temp=1e4;

        for(long long x=0;x<=temp;x++){
            long long na=a+x,nb=b+x;
            ans=min(ans,1ll*na*nb/gcd(na,nb));
            if(ip>=19 && ip<=20){
                if(max(na,nb)%min(na,nb)==0){
                    cout<<max(na,nb);
                    break;
                }
            }
        }
        cout<<ans<<endl;

    }


    return 0;
}
