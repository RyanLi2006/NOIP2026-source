#include<bits/stdc++.h>
#define int long long
using namespace std;

pair<int,int> f(int a,int b,int x){
    // cout<<"IN"<<endl;
    int lsa=a-(b-1)-1;
    int lsb=0;
    int l=1,r=a,mid;
    while(l<r){
        mid=(l+r)>>1;
        if(mid*x+lsa>=a&&mid*x+lsb>=b){
            r=mid;
        }else{
            l=mid+1;
        }
    }
    return make_pair(r*x+lsa,r*x+lsb);
}

void solve(){
    int a,b;cin>>a>>b;
    if(b>a)swap(a,b);
    if(a==b){
        cout<<a<<endl;return;
    }
    if(a-b==1){
        cout<<a*b<<endl;return;
    }
    vector<int> yz;
    for(int i=2;i*i<=a-b;i++){
        if((a-b)%i==0){
            int x=a/i,y=b/i;
            if(i*i==a-b){
                yz.push_back(i);
                continue;
            }
            yz.push_back(i);
            yz.push_back((a-b)/i);
        }
    }
    yz.push_back(a-b);
    int ans=a*b;
    for(auto i:yz){
        auto now=f(a,b,i);
        // cout<<now.first<<" "<<now.second<<endl;
        ans=min(ans,now.first*now.second/__gcd(now.first,now.second));
    }
    cout<<ans<<endl;
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}