#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int ans;
int gcd(int a,int b){
    if(a>b)swap(a,b);
    if(a==0)return b;
    return gcd(b%a,a);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        ans=LONG_LONG_MAX;
        int a,b;
        cin>>a>>b;
        if(a<b)swap(a,b);
        int c=a-b;
        vector<int>p;
        if(c==0){
            cout<<a<<"\n";
            continue;
        }
        for(int i=1;i*i<=c;i++){
            if(c%i==0){
                p.push_back(i);
                p.push_back(c/i);
            }
        }
        for(auto i:p){
            int aa=i*ceil(a*1.0/i);
            int bb=i*ceil(b*1.0/i);
            //cout<<"TRY:"<<i<<" "<<aa<<" "<<bb<<"\n";
            ans=min(ans,aa*bb/gcd(aa,bb));
        }
        cout<<ans<<"\n";
        
    }
}
//first noip
//please give me 100pt!!!!!!!!!!!!!
//please this solution NOT fake!
//finish at 9:12AM