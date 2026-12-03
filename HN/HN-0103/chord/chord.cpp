#include<bits/stdc++.h>
#define int long long
using namespace std;
int solve(int a,int b,int yin){
    int chu=a/yin;
    if(a%yin)chu++;
    chu*=yin;
    int x=chu-a;
    return (a+x)*(b+x)/yin;
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int id,T;
    cin>>id>>T;
    while(T--){
        int a,b;
        cin>>a>>b;
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        if(a>b)swap(a,b);
        int minn=LONG_LONG_MAX;
        for(int i=1;i*i<=b-a;i++){
            if((b-a)%i)continue;
            minn=min(minn,solve(a,b,i));
            minn=min(minn,solve(a,b,(b-a)/i));
        }
        cout<<minn<<"\n";
    }
    return 0;
}