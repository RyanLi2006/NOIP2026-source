#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b,c,T;
vector<int> y;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a<b) swap(a,b);
        int op=a-b;
        y.clear();
        for(int i=1;i*i<=op;i++){
            if(op%i==0){
                y.push_back(i);
                if(i*i!=op) y.push_back(op/i);
            }
        }
        sort(y.begin(),y.end());
        auto it=lower_bound(y.begin(),y.end(),b);
        if(it==y.end()){
            int tmpa=(a+op-1)/op*op,tmpb=b;
            while(1){
                if((tmpb+tmpa-a)%op==0){
                    cout<<tmpa*(tmpb+tmpa-a)/__gcd(tmpa,tmpb+tmpa-a)<<'\n';
                    break;
                }
                tmpa+=op;
            }
        }
        else{
            auto uop=*it;
            int x=uop-b;
            cout<<a+x<<'\n';
        }
    }
    return 0;
}
/*
0 1
900000001 999999991
0 1
3 5

0 2
6 10
13 18
*/
