#include<bits/stdc++.h>
using namespace std;
typedef int lint;
typedef long long anst;
lint a,b,c;
const int IN=1e5+5;
const anst Infans=1.1e18;
lint dI[IN];
int In;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int Tc,Ts;
    lint x;
    anst ans;
    for(cin>>Tc>>Ts;Ts;--Ts){
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a<b){
            swap(a,b);
        }
        c=a-b;
        In=0;
        for(lint d=1;d*d<=c;++d){
            if(c%d==0){
                dI[++In]=d;
                if(d*d!=c){
                    dI[++In]=c/d;
                }
            }
        }
        ans=Infans;
        for(int I=1;I<=In;++I){
            if(b%dI[I]==0){
                ans=min(ans,(anst)a*b/dI[I]);
            }
            x=dI[I]-b%dI[I];
            ans=min(ans,(anst)(a+x)*(b+x)/dI[I]);
        }
        cout<<ans<<'\n';
    }
    return 0;
}