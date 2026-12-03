#include <bits/stdc++.h>
using namespace std;
#define int long long
#define MAXN 100005
#define MANX MAXN
#define pii pair<int,int>
namespace ylf{ void cat(); }
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T=1;
    cin>>c>>T;
    while(T--) ylf::cat();
    return 0;
}

namespace ylf{
    void cat(){
        int x,y;
        cin>>x>>y;
        if(x<y) swap(x,y);
        int pa=1;
        if(x%y==0){
            cout<<x<<"\n";
            return;
        }
        if(2*y>x){
            int gap=x-y;
            int add=(y+gap-1)/gap*gap-y;
            x+=add,y+=add;
            cout<<x*y/__gcd(x,y)<<"\n";
            return;
        }
        if(x%y==0){
            cout<<x<<"\n";
            return;
        }
        int gap=x-y;
        vector<int> p;
        p.push_back(1);
        for(int i=2;i<=sqrt(x-y);i++){
            if((x-y)%i==0){
                while(gap%i==0) gap/=i;
                p.push_back(i);
            }
        }
        if(gap!=1) p.push_back(gap);
        p.push_back(x-y);
        reverse(p.begin(),p.end());
        int res=1;
        for(int v:p){
            if((x-y)%v==0){
                int ans=(x-y)/v-y;
                if(ans<0) continue;
                cout<<x+ans<<"\n";
                return;
                res*=v;
            }
        }
        cout<<"w\n";
    }
}