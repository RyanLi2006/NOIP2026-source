#include <iostream>
#include <cmath>
#include <vector>
using namespace std;
int c,t;
vector<int> v;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false),
    cin.tie(nullptr),cout.tie(nullptr);
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        int x=abs(a-b);
        v.clear();
        if(16<=c&&18>=c)
            v.push_back(1),
            v.push_back(x);
        else{
//            for(int i=1;i<=x;i++)
//                if(x%i==0)
//                    v.push_back(i);
            int i=2,cur;
            vector<int> tmp;
            v.push_back(1);
            while(x>1){
                tmp.clear();
                cur=i;
                while(x%i==0){
                    for(auto vi:v)
                        tmp.push_back(vi*cur);
                    x/=i;
                    cur*=i;
                }
                for(auto ti:tmp)
                    v.push_back(ti);
                i++;
            }
        }
        long long ans=(long long)1e18 + 9999;
        for(auto vi:v){
            int a1=int(a*1.0L/vi+0.99999999999L),
                b1=int(b*1.0L/vi+0.99999999999L);
            ans=min(ans,1LL*a1*b1*vi);
        }
        cout<<ans<<endl;
    }
    return 0;
}
