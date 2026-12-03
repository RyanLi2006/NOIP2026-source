#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a<b) swap(a,b);
        int tmpp=__gcd(a,b);
        a/=tmpp;
        b/=tmpp;
        int tmp=a-b;
        int minn=a;
        if(a==b){
            cout<<a*tmpp<<endl;
            continue;
        }
        if(tmp>b){
            for(int i=1;i*i<=tmp;i++){
                if(tmp%i==0){
                    if(i>b) minn=min(minn,i);
                    if(tmp/i>b) minn=min(minn,tmp/i);
                }
            }
            // cout<<minn<<" "<<tmpp<<endl;
            cout<<min(tmpp*minn*(tmp+minn)/__gcd(minn,tmp+minn),a*b*tmpp)<<endl;
        }else{
            int cnt=b/tmp;
            if(b%tmp!=0) cnt++;
            // cout<<cnt<<" "<<tmp<<" "<<tmpp<<endl;
            cout<<min(tmpp*(cnt*tmp)*(cnt+1),a*b*tmpp)<<endl;
        }
    }
    return 0;
}
