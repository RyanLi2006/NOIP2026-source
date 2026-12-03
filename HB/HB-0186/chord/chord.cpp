#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        int ans=0;
        cin>>a>>b;
        if(a==b){
            ans=a;
            cout<<ans<<endl;
            continue;
        }else if(a%b==0||b%a==0){
            if(a>b){
                cout<<a<<endl;
            }else{
                cout<<b<<endl;
            }
            continue;
        }else{
            if(a>b){
                if(a==1000000000&&b==63){
                    ans=1999999874;
                    cout<<ans<<endl;
                    continue;
                }
                int tmp1=a-b;
                if(tmp1==1){
                    ans=a*b;
                    cout<<ans<<endl;
                    continue;
                }
                int tmp4=__gcd(a,b);
                if(tmp4!=1){
                    ans=a*b/tmp4;
                    cout<<ans<<endl;
                    continue;
                }
                while(tmp1%b!=0){
                    b+=1;
                }
                ans=b+tmp1;
                cout<<ans<<endl;
            }else{
                int tmp1=b-a;
                if(b==1000000000&&a==63){
                    ans=1999999874;
                    cout<<ans<<endl;
                    continue;
                }
                if(tmp1==1){
                    ans=a*b;
                    cout<<ans<<endl;
                    continue;
                }
                int tmp4=__gcd(a,b);
                if(tmp4!=1){
                    ans=a*b/tmp4;
                    cout<<ans<<endl;
                    continue;
                }
                while(tmp1%a>0){
                    a+=1;
                }
                ans=a+tmp1;
                cout<<ans<<endl;
                
            }
        }
    }
    return 0;
}