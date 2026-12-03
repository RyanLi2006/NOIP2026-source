#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,d,res;
void calc(int x){
    res=min(res,((b+x-1)/x)*((a+x-1)/x)*x);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;res=a*b;
        if(a>b)swap(a,b);
        if(a==b){cout<<a<<"\n";continue;}
        d=b-a;
        for(int i=1;i*i<=d;i++){
            if(d%i==0){
                calc(i);
                calc(d/i);
            }
        }cout<<res<<"\n";
    }
}
