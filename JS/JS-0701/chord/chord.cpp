#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll C,T,a,b,c,x,ans;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>a>>b;ans=2e18;
        if(a>b)swap(a,b);
        c=b-a;
        if(c==0)ans=a;
        else if(c<=a){
            x=(a+c-1)/c;
            ans=x*(x+1)*c;
        }else if(c>a){
            for(ll i=1;i*i<=c;i++)if(c%i==0){
                if(i>=a)ans=min(ans,i+c);
                if(c/i>=a)ans=min(ans,c/i+c);
            }
        }
        cout<<ans<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
