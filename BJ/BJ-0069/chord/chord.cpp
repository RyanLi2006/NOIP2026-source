#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fr(i,s,e) for(int i=s;i<=e;i++)
#define dfr(i,s,e) for(int i=s;i>=e;i--)
#define fi first
#define se second
#define pb push_back
#define endl '\n'
void solve(){
    int a,b;
    cin >> a >> b;
    if(a<b)swap(a,b);// a>=b
    int k=a-b;
    if(k==0){
        cout << a << endl;
        return;
    }
    int ans=a*b/__gcd(a,b);
    //cout << b << " " << k << endl;
    if(b>k){
        int x=((b+k-1)/k)*k-b;
        ans=min(ans,(a+x)*(b+x)/__gcd(b+x,a+x));
    }
    else{
        int mxt=sqrt(k+10)+5;
        fr(i,1,mxt){
            if(k%i==0){
                int x=i-b;
               // cout << i << endl;
                if(x>=0)ans=min(ans,(a+x)*(b+x)/__gcd(b+x,a+x));
                x=(k/i)-b;
                //cout << x << " ";
                if(x>=0)ans=min(ans,(a+x)*(b+x)/__gcd(b+x,a+x));
            }
        }
    }
    cout << ans << endl;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--)solve();
    return 0;
}
