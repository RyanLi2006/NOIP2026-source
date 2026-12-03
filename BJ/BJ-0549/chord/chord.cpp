#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int c,t;
inline int lcm(int x,int y){
    return x/__gcd(x,y)*y;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--){
        int a,b;
        cin >> a >> b;
        if(a==b){
            cout << a << endl;
            continue;
        }
        if(a>b){
            swap(a,b);
        }
        int ans = 1e18;
        int d = b-a;
        vector<int> v;
        for(int i=1;i*i<=d;i++){
            if(d%i==0){
                v.push_back(i);
                if(i*i!=d){
                    v.push_back(d/i);
                }
            }
        }
        for(auto x:v){
            int l = 1,r = 1e9,y = -1;
            while(l<=r){
                int mid = (l+r)/2;
                if(mid*x>=a){
                    y = mid;
                    r = mid-1;
                }
                else{
                    l = mid+1;
                }
            }
            ans = min(ans,lcm(y*x,b+y*x-a));
        }
        cout << ans << endl;
    }
    return 0;
}

