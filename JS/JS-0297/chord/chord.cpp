#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
LL c,t,a,b;
LL ans[200010],cnt;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        LL cnt=0;
        cin>>a>>b;
        if(a>b) swap(a,b);
        LL d=b-a;
        if(d>=a){
            cnt=0;
            for(int i=1;i<=d;i++){
                if(i*i>d) break;
                if(d%i==0){
                    if(i*i!=d) ans[++cnt]=i,ans[++cnt]=d/i;
                    else ans[++cnt]=i;
                }
            }
            sort(ans+1,ans+1+cnt);
            LL d1;
            for(int i=1;i<=cnt;i++){
                if(ans[i]>=a){
                    d1=ans[i]-a;
                    break;
                }
            }
            a+=d1,b+=d1;
            cnt=b;
        }else if(d==0){
            cnt=b;
        }else{
            if(a%d==0){
                cnt=(LL)a*b/d;
            }else{
                LL a1=(LL)(a/d+1)*d;
                LL b1=(a1-a)+b;
                cnt=(LL)(a1*b1/d);
            }
        }
        cout<<min(cnt,a*b/__gcd(a,b))<<endl;
    }
    return 0;
}
