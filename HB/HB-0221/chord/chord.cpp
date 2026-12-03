#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int rd(){
    int x=0,f=1;
    char c=getchar();
    while(c>'9'||c<'0'){
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c<='9'&&c>='0'){
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c1=rd(),t=rd(),cnt=0;
    while(t--){
        int a=rd(),b=rd(),ans;
        int c=abs(a-b);
        if(abs(a-b)==1){
            cout<<a*b<<endl;
            continue;
        }
        if(a%b==0){
            cout<<a<<endl;
            continue;
        }
        if(b%a==0){
            cout<<b<<endl;
        }
        int cnt1=__gcd(a,b);
        ans=(a/cnt1)*b;
        for(int i=1;i<=c;i++){
            if(c%i!=0) continue;
            int k=c/i;
            int res=(a/k+1)*(b/k+1)*k;
            ans=min(ans,res);
            //cout<<i<<" "<<res<<endl;
        }
        cout<<ans<<endl;
    }
    return 0;
}
