#include<bits/stdc++.h>
using namespace std;
int a,b;
int gcd(int a,int b){
    if(a<b)swap(a,b);
    return (b==0?a:gcd(b,a%b));
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int _,t;
    cin>>_>>t;
    while(t--){
        cin>>a>>b;
        if(a==b)cout<<1ll*a<<'\n';
        else if(a==1||b==1)cout<<1ll*(a==1?b:a)<<'\n';
        else if(abs(a-b)==1)cout<<1ll*a*b<<'\n';
        else{
            long long ans=0x3f3f3f3f3f3f3f3fll;
            int s=abs(a-b);
            vector<int> mo;
            for(int i=1;i*i<=abs(a-b);i++){
                if(abs(a-b)%i==0){
                    mo.push_back(i);
                    if(abs(a-b)/i!=i)mo.push_back(abs(a-b)/i);
                }
            }
            if(a>b)swap(a,b);
            for(int c:mo){
                int a1=a,b1=b;
                long long cnt;
                if(a%c==0)a1=a;
                else a1=(a/c+1)*c;
                b1=a1+s;
                cnt=1ll*a1/c*b1;
                ans=min(ans,cnt);
            }
            cout<<ans<<'\n';
        }
    }
    return 0;
}
