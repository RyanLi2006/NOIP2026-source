#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
int id,t;
ull a,b,ans;
ull gdc(ull x,ull y){
    if(x%y) return gdc(y,x%y);
    return y;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>id>>t;
    while(t--){
        ans=0x3f3f3f3f3f3f3f3f;
        cin>>a>>b;
        if(b>a){
            ull c=b;
            b=a;
            a=c;
        }
        ull n=a-b;
        for(int i=0;i<=n;i++){
            ans=min((a+i)/gdc(a+i,b+i)*(b+i),ans);
        }
        cout<<ans<<"\n";
    }
    return 0;
}
