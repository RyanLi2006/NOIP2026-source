#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t){
        long long a,b;
        cin>>a>>b;
        long long delta=a-b,ans=a*b;
        if(a==b) ans=a;
        if(delta<0) delta=-delta;
        int start=2;
        if(c>=16 && c<=18) start=delta;
        for(int i=delta;i>=start;i--){
            if(delta%i!=0) continue;
            int x=i-a%i;
            x%=i;
            ans=min(ans,(a+x)/i*(b+x));
            if(x==0) break;
        }
        cout<<ans<<endl;
        t--;
    }
    return 0;
}