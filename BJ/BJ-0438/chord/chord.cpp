#include<bits/stdc++.h>
using namespace std;
long long a,b,lim,ans,k;
long long glm(long long x,long long y){
    return x/__gcd(x,y)*y;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==1){
            cout<<b<<endl;
            continue;
        }
        if(b==a+1){
            cout<<a*b<<endl;
            continue;
        }
        ans=a*b;
        for(long long i=0;i<ans-b;i+=k){
            k=__gcd(a+i,b+i);
            ans=min(ans,glm(a+i,b+i));
            if(k==b-a){
                break;
            }
        }
        cout<<ans<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
