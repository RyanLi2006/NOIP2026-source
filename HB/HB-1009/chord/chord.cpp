#include<bits/stdc++.h>
using namespace std;
#define int long long
#define Lcm(a,b) (a/Gcd(a,b)*b)
int c,T;
int a,b;
int Gcd(int a,int b){
    if (a<b) swap(a,b);
    if (a%b==0) return b;
    return Gcd(b,a%b);
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<"\n";
            continue;
        } 
        if (a<b) swap(a,b);
        int c=a-b,ans=1000000000000000009;
        for (int i=1;i*i<=c;i++){
            if (c%i!=0) continue;
            int nowa=((a-1)/i+1)*i;
            int nowb=b+nowa-a;
            ans=min(ans,Lcm(nowa,nowb));
            int j=c/i;
            nowa=((a-1)/j+1)*j;
            nowb=b+nowa-a;
            ans=min(ans,Lcm(nowa,nowb));
        }
        cout<<ans<<"\n";
    }
    return 0;
}
//100+48+0+0