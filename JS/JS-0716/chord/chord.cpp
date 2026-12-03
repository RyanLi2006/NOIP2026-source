#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int c,t;
void work(){
    int a,b;cin>>a>>b;
    if(a>b) swap(a,b);
    int diff=b-a;
    if(a==b){
        cout<<a<<endl;
        return;
    }
    int ans=a*b;
    for(int i=1;i*i<=diff;i++){
        if(diff%i) continue;
        int y=i,w=diff/y;
        int x=a/w;
        if(x*w<a) x++;
        ans=min(ans,w*x*(x+y));
        y=diff/i,w=diff/y;
        x=a/w;
        if(x*w<a) x++;
        ans=min(ans,w*x*(x+y));
    }
    cout<<ans<<endl;
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--) work();
    return 0;
}