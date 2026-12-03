#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define qrw ios::sync_with_stdio(0),cin.tie(0)
using namespace std;
int c,t,a,b;
vector<int> fac;
signed main(){
    qrw;
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        fac.clear();
        if(a>b) swap(a,b);
        int d=b-a;
        int lcm=(a*b)/__gcd(a,b);
        for(int i=1;i*i<=d;i++){
            if(d%i==0) fac.push_back(i),fac.push_back(d/i);
        }
        sort(fac.begin(),fac.end());
        int minn=LONG_LONG_MAX;
        for(int i=0;i<fac.size();i++){
            // cout<<fac[i]<<" ";
            if(fac[i]>=a){
                minn=fac[i];
                break;
            }
        }
        minn=min(minn,d);
        // cout<<minn<<endl;
        int A=((int)(a+minn-1)/minn)*minn;
        int B=A+d;
        // cout<<A<<" "<<B<<" ";
        cout<<(A*B)/__gcd(A,B)<<endl;
    }
}