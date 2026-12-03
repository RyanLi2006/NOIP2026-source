#include<bits/stdc++.h>
using namespace std;
long long t,a,b,c,g,u,v,ans;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b)swap(a,b);//a<b
        if(b%a==0){
            cout<<b<<"\n";
            continue;
        }
        else if(a+a<b){
            g=b-a;
            for(int i=g/a;i>=1;i--){
                if(g%i==0){
                    u=g/i;
                    break;
                }
            }
            ans=u-a+b;
        }
        else{
            g=b-a;
            u=((a-1)/g+1)*g;
            v=u-a+b;
            ans=u/g*v;
        }
        cout<<ans<<"\n";

    }
    return 0;
}
