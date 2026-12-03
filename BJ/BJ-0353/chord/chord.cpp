#include<bits/stdc++.h>

using namespace std;

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--){
        long long a,b;
        cin>>a>>b;
        if((a%b==0)||(b%a==0)){
            cout<<max({a,b})<<"\n";
            continue;
        }
        int cha=abs(a-b);
        if(cha==0){
            cout<<a<<"\n";
        }else if(cha==1){
            cout<<a*b<<"\n";
        }else{
            long long ans=a*b/__gcd(a,b);
            for(int i=1;i<=cha;i++){
                ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
            }
            cout<<ans<<"\n";
        }
    }
    return 0;
}