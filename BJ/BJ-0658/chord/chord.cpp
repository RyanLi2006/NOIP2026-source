#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b;
vector<int> p;
void insert(int x){
    p.clear();
    int sq=floor(sqrt(x*1.0));
    for(int i=1;i<=sq;i++){
        if(x%i==0){
            p.push_back(i);
            p.push_back(x/i);
        }
    }
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int T,c;
    cin>>c>>T;
    if(c<=20){
        while(T--){
            cin>>a>>b;
            if(a<b)swap(a,b);
            if(a==b){
                cout<<a<<endl;
                continue;
            }
            insert(a-b);
            int ans=1e18;
            for(int x:p){
                int cr=(b+x-1)/x*x-b;
                ans=min(ans,(a+cr)*(b+cr)/x);
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}