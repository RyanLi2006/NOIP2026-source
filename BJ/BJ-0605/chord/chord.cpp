#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,T;
ll a,b,dis;
int main(){

    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    //freopen("chord7.in","r",stdin);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        //cout<<a<<" "<<b<<"\n";
        if(a<b) swap(a,b);
        dis=a-b;
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        if(b%dis==0){
            cout<<(a*b/dis)<<"\n";
            continue;
        }
        if(a%b==0){
            cout<<a<<"\n";
            continue;
        }
        if(b>dis){
            b=((b/dis)+1)*dis;
            a=b+dis;
            cout<<(a*b/dis)<<"\n";
            continue;
        }
        //b<dis
        if(dis%(dis/b)==0){
            b=dis/(dis/b);
            a=b+dis;
            cout<<a<<"\n";
            continue;
        } else{
            b=dis;
            a=2*dis;
            cout<<a<<"\n";
            continue;
        }
    }
    return 0;

}
//RP++
//T1
//lcm(a+x,b+x)
