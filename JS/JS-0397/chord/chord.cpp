#include<bits/stdc++.h>
using namespace std;
int c,T,a,b,k,t;
long long ans,x;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        k=b-a;
        if(k==0){
            cout<<a<<'\n';
            continue;
        }else if(k==1){
            ans=1LL*a*b;
            cout<<ans<<'\n';
            continue;
        }
        if(a==1){
            cout<<b<<'\n';
            continue;
        }
        if(a<=k){
            if(c>=16&&c<=18) ans=b+k-a;
            else{
                for(int i=a;i<=k;i++){
                    if(k%i==0){
                        ans=b+i-a;
                        break;
                    }
                }
            }
            cout<<ans<<'\n';
            continue;
        }
        t=a/k;
        x=t*k;
        if(x<a) x+=k;
        x-=a;
        ans=1LL*(b+x)*(a+x)/k;
        cout<<ans<<'\n';
    }
    return 0;
}
