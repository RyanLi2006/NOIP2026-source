#include<bits/stdc++.h>
#define int long long
using namespace std;
vector<int>fac;
void divd(int x){
    for(int i=1;i*i<=x;i++){
        if(x%i==0){
            fac.push_back(i);
            fac.push_back(x/i);
        }
    }
    sort(fac.begin(),fac.end());
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        fac.clear();
        int a,b;
        cin>>a>>b;
        if(a>b){
            swap(a,b);
        }
        if(a==1){
            cout<<b<<"\n";
            continue;
        }
        if(b-a==1){
            cout<<b*a<<"\n";
            continue;
        }
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        divd(b-a);
        if(a>b-a){
            int aa=(a+b-a-1)/(b-a)*(b-a),bb=(b+b-a-1)/(b-a)*(b-a);
            cout<<aa*bb/__gcd(aa,bb)<<"\n";
            continue;
        }
        int pos=*lower_bound(fac.begin(),fac.end(),a);
        cout<<pos-a+b<<"\n";
    }
    return 0;
}
