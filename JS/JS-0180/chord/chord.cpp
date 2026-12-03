#include<bits/stdc++.h>
using namespace std;
#define int long long
#define zero(a) memset(a,0,sizeof a)
#define Out(a,n) for(int i=0;i<n;i++) cout<<a[i]<<" ";cout<<endl
#define all(a) a.begin(),a.end()
const int inf=1e18;
int c,T;
int a,b;
unsigned long long ans;
vector<int> p;
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        p.clear();
        if(a<b) swap(a,b);
        int d=a-b;
        if(d==0){
            cout<<a<<endl;
            continue;
        }
        ans=a*b/__gcd(a,b);
        for(int i=1;i*i<=d;i++){
            if(d%i==0){
                p.push_back(i);
                p.push_back(d/i);
            }
        }
        for(int g:p){
            int x=(a-1)/g;
            x++;
            x=g*x-a;
            ans=min(ans,(unsigned long long)(a+x)*(unsigned long long)(b+x)/(unsigned long long)__gcd((a+x),d));
        }
        cout<<ans<<endl;
    }
    return 0;
}
//8::55
