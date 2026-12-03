#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t;
int main(){
    ll a,b;
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        ll cnt=0;
        ll ax=max(a,b),in=min(a,b);
        while(ax%in!=0&&cnt<100000){
            ax++,in++,cnt++;
        }if(cnt>=100000){
            cout<<a*b<<endl;
            continue;
        }
        cout<<ax<<endl;
    }
    return 0;
}
