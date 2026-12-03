#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        bool flag=false;
        long long a,b,x,anc=1e18,t=0;
        cin>>a>>b;
        if(abs(a-b)==1){
            cout<<a*b<<endl;
            continue;
        }
        for(long long x=0;x<=max(a,b);x++){
            for(long long i=min(a+x,b+x);i>=1;i--){
                if((a+x)%i==0&&(b+x)%i==0){
                    anc=min(anc,(a+x)*(b+x)/i);
                    break;
                }
                t++;
            }
            if(t>(80000000/T)){
                    cout<<anc<<endl;
                    flag=true;
                    break;
            }
        }
        if(flag) continue;
        cout<<anc<<endl;
    }
    return 0;
}
