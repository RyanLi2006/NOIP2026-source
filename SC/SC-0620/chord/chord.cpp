#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
const long long inf=4e18;
int c,t;
long long a,b;
long long work(long long x){
    return (a/x+(a%x?1LL:0LL))*(b/x+(b%x?1LL:0LL))*x;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a>b)swap(a,b);
        long long ch=b-a;
        long long ans=inf;
        for(long long i=1;i<=sqrt(ch);i++){
            if(!(ch%i)){
                long long tmp=ch/i;
                ans=min(ans,work(i));
                ans=min(ans,work(tmp));
            }
        }
        cout<<ans<<'\n';
    }
}