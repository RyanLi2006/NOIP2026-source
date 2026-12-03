#include<bits/stdc++.h>
#define pii pair<long long,long long>
#define pb push_back
#define mp make_pair
using namespace std;
long long c,t,a,b;
long long check(long long t){
    long long bb=(b-1)/t+1,aa=(a-1)/t+1;
    long long ans1=aa*bb*t;
    return ans1;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        long long t=b-a,ans=1ll<<62;
        for(int i=1;i*i<=t;i++){
            if(t%i==0){
                ans=min(ans,check(i));
                ans=min(ans,check(t/i));
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}
