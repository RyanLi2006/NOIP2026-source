#include <iostream>
#include <algorithm>
#include <vector>
#define int long long

using namespace std;
int c;
int t;
int a;
int b;
vector<int> num;

int gcd(int x,int y){
    if(y == 0){
        return x;
    }
    return gcd(y,x%y);
}

signed main(){
    ios::sync_with_stdio(false),cin.tie(0);
    freopen("chord.in" ,"r",stdin );
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        num.clear();
        cin>>a>>b;
        if(a < b){
            swap(a,b);
        }//a >= b
        int x=a-b,ans=a/gcd(a,b)*b;
        for(int i=1; i*i<=x; ++i){
            if(x%i == 0){
                num.push_back(i);
                if(i*i != x){
                    num.push_back(x/i);
                }
            }
        }
        sort(num.begin(),num.end());
        for(auto i:num){
            int aa=(a-1)/i+1,bb=(b-1)/i+1;
            ans=min(ans,(aa/gcd(aa,bb)*bb)*i);
        }
        cout<<ans<<'\n';
    }
    return 0;
}
