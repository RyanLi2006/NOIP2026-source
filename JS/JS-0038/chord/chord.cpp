#include<bits/stdc++.h>
using namespace std;
#define int long long
int A,B,ans;
void solve(){
    cin>>A>>B;
    ans=A*B;
    if(A<B)swap(A,B);
    if(A==B){
        cout<<A<<'\n';
        return;
    }
    int D=A-B;
    for(int i=1;i*i<=D;i++){
        if(D%i!=0)continue;
        // cout<<"**"<<i<<": ";
        int I=(A+i-1)/i*i,x=I-A;
        // cout<<I<<" "<<x<<endl;
        ans=min(ans,I*(B+x)/i);
        if(i*i==D)continue;
        int j=D/i;
        // cout<<"**"<<j<<": ";
        I=(A+j-1)/j*j,x=I-A;
        // cout<<I<<" "<<x<<endl;
        ans=min(ans,I*(B+x)/j);
    }
    cout<<ans<<'\n';
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int T;cin>>T;cin>>T;
    while(T--)solve();
    return 0;
}