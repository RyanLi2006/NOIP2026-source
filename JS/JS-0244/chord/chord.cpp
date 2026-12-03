#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a>b)swap(a,b);
        int c=b-a;
        int num=__gcd(a,b);
        if(c==0)cout<<a<<'\n';
        else if(c==1){
            int ans=a*b;
            cout<<ans<<'\n';
        }
        else if(c/num==1){
            int ans=a*b/num;
            cout<<ans<<'\n';
        }
        else if(a<c){
            int minn=1e9+5;
            for(int i=1;i<=sqrt(c);i++){
                if(c%i!=0)continue;
                if(a<=i)minn=min(minn,i);
                if(a<=(c/i))minn=min(minn,(c/i));
            }
            int ans=b+minn-a;
            cout<<ans<<'\n';
        }
        else if(a==c)cout<<b<<'\n';
        else {
            int d=a%c;
            int e=c-d;
            a=(a+e)/c;
            b=(b+e)/c;
            int ans=a*b*c;
            cout<<ans<<'\n';
        }
    }
    return 0;
}
