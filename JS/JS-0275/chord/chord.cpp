#include<bits/stdc++.h>
using namespace std;
const long long MAXN=2000000000000000005;
int c,T;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        long long a,b;
        long long ans=MAXN;
        cin>>a>>b;
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(a-b==1||b-a==1){
            ans=a*b;
            cout<<ans<<endl;
            continue;
        }
        long long Delta=a-b;
        if(Delta<0)Delta=-Delta;
        for(int i=1;i*i<=Delta;i++){
            if(Delta%i==0){
                long long Mod=a%i;
                long long tmp;
                if(Mod==0)tmp=a/i*b;
                else{
                    tmp=(a+i-Mod)/i*(b+i-Mod);
                }
                ans=min(ans,tmp);
                long long t=Delta/i;
                Mod=a%t;
                if(Mod==0)tmp=a/t*b;
                else{
                    tmp=(a+t-Mod)/t*(b+t-Mod);
                }
                ans=min(ans,tmp);
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
