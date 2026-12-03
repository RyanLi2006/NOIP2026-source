#include<bits/stdc++.h>
#define IOS ios::sync_with_stdio(0),cin.tie(0)
using namespace std;

int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    IOS;
    int C,T;
    cin>>C>>T;
    while(T--) {
        long long ans;
        int a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(b%a==0) {
            cout<<b<<"\n";
            continue;
        }
        int cha=b-a;
        ans=1LL*a*b/cha;
        if(a%cha==0) {
            cout<<ans<<"\n";
            continue;
        }
        if(a<cha) {
            int x;
            vector<int> c;
            for(int i=1;i*i<=cha;++i) {
                if(cha%i==0) {
                    c.push_back(i);
                    c.push_back(cha/i);
                }
            }
            sort(c.begin(),c.end());
            for(int i:c) {
                if(i>=a) {
                    x=i-a;
                    break;
                }
            }
            cout<<1LL*(b+x)<<"\n";
            continue;
        }
        int k=a%cha;
        int x=cha-k;
        cout<<1LL*(a+x)*(b+x)/cha<<"\n";
    }
    return 0;
}