#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
#define For(i,n) for(ll i=0;i<(n);++i)
#define Range(i,l,r) for(ll i=l;i<=r;++i)
#define vec vector

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    auto f1 = freopen("brave.in","r",stdin);
    auto f2 = freopen("brave.out","w",stdout);

    int c,t;
    cin>>c>>t;
    while (t--)
    {
        int n,q;
        cin>>n>>q;
        vec<pair<int,int>> monsters(n);
        For(i,n) cin>>monsters[i].second;
        For(i,n) cin>>monsters[i].first;
        vec<int> a0(n),x0(n);
        sort(monsters.begin(),monsters.end());
        For(i,n) x0[i]=monsters[i].first,a0[i]=monsters[i].second;
        while (q--)
        {
            int b,y,r;
            cin>>b>>y>>r;
            bool right = true;
            auto x1=x0,a1=a0;
            for(int i=0;i<=r;++i){
                vector<int>::iterator it;
                if(right){
                    it = lower_bound(x1.begin(),x1.end(),b);
                }else{
                    it = upper_bound(x1.begin(),x1.end(),b)-1;
                }

                int index=it-x1.begin();
                int att=a1[index];
                int dist=x1[index]-b;
                if(r-i>=abs(dist)){
                    i+=abs(dist);
                    if(y>=att){
                        y+=att;
                        x1.erase(it);
                        a1.erase(a1.begin()+index);
                    }else{
                        right=false;
                    }
                }else{
                    break;
                }
            }
            cout<<y<<endl;
        }
        
    }
    

    return 0;
}
