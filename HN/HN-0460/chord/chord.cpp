#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
void solve(){
    int a,b;
    cin>>a>>b;
    if(a>b)swap(a,b);
    int c=b-a;
    int ans=a*b/__gcd(a,b);
    for(int i=1;i*i<=c;i++){
        if(c%i!=0)continue;
        if(i>=a){
            ans=c+i;
            break;
        }else if(c/i>=a){
            ans=min(ans,c/i+c);
        }
        if(c<a){
            int l=0,r=1e9;
            while(l+1<r){
                int mid=l+r>>1;
                if(mid*i<a){
                    l=mid;
                }else{
                    r=mid;
                }
            }
            ans=min(ans,r*i*r+r*i);
            l=0,r=1e9;
            while(l+1<r){
                int mid=l+r>>1;
                if(mid*c/i<a){
                    l=mid;
                }else{
                    r=mid;
                }
            }
            ans=min(ans,r*c/i*r+r*c/i);
        }
    }
    cout<<ans<<endl;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
