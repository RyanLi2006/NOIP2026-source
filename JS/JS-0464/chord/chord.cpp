#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e18+1;
int getnum(int a,int b){
    return a*b/__gcd(a,b);
}
void solve(int a,int b){
    if(a<b){
        swap(a,b);
    }
    if((a-b)==1){
        cout<<a*b<<endl;
        return;
    }
    if(a==b){
        cout<<a<<endl;
        return;
    }
    int x=a-b;
    int ans=N;
    for(int i=a;i<=getnum(a,b);i++){
        int cha=i-a;
        ans=min(ans,getnum(i,b+cha));
    }
    cout<<ans<<endl;
    return;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        solve(a,b);
    }
    return 0;
}