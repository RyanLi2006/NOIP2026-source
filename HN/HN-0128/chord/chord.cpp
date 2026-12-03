#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define endl '\n'
#define pq priority_queue
#define pii pair<int,int>
#define fo(i,l,r) for(int i=l;i<=r;i++)
#define rof(i,r,l) for(int i=r;i>=l;i--)
int o,T,a,b;
const int inf = 1e18;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>o>>T;
    while(T--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        int x=b-a;
        if(x==1){
            cout<<a*b<<endl;
            continue;
        }
        int ans=inf;
        if(o>=16&&o<=18){
            if(a<=x){
                ans=a*b;
                ans=min(ans,(b+x-a));
            }else{
                ans=a*b;
                int k=a/x;k*=x;
                if(k<a)k+=x;
                ans=min(ans,k*(b+k-a)/x);
            }
            cout<<ans<<endl;
            continue;
        }
        for(int i=a;;i++){
            int val=i*(i+x);
            val/=__gcd(i,x);
            ans=min(ans,val);
            if(i%x==0)break;
        }
        cout<<ans<<endl;
    }
    return 0;
}