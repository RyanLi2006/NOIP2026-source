#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int T,c;
    cin>>c>>T;
    while(T--){
        int a,b;
        cin>>a>>b;
        if(a<b)
            swap(a,b);
        if(a==b)
            cout<<a<<'\n';
        else{
            int t=a-b,ans;
            if(b==t)
                ans=a;
            if(b<t){
                int x=1e9+5;
                for(int i=1;i*i<=t;i++){
                    if(t%i==0){
                        int w=t/i;
                        if(w>b)
                            x=min(x,w);
                        if(i>b)
                            x=min(x,i);
                    }
                }
                ans=t+x;
                if(t%b==0)
                    ans=a;
            }
            if(b>t){
                int k=b/t;
                if(b%t==0)
                    ans=a*b/t;
                else
                    ans=(k+1)*(k+2)*t;
            }
            cout<<ans<<'\n';
        }
    }
    return 0;
}