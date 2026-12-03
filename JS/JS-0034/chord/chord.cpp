#include <bits/stdc++.h>

#define int long long
#define fi first
#define se second
#define mpr(x,y) make_pair(x,y)
#define endl "\n"
#define pb(x) push_back(x)
#define gcd(x,y) __gcd(x,y)
#define lcm(x,y) ((x)/gcd(x,y)*(y))

using namespace std;

void inline I_CAN_WIN(int C);

signed main(){

    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    
    srand(time(0));

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    
    int T=1,C=0;

    cin >> C >> T;

    while(T--) I_CAN_WIN(C);

    return 0;
}

int a,b,ans;

void inline I_CAN_WIN(int C){
    cin >> a >> b;
    // if(a==b){
    //     cout << a << endl;
    //     return;
    // }
    if(a>b) swap(a,b);
    ans=lcm(a,b);
    int cha=b-a;
    for(int i=1;i*i<=cha;i++){
        if(cha%i!=0) continue;
        int x=i,y=cha/i;
        int _b=(b+x-1)/x*x;
        int _a=_b-b+a;
        ans=min(ans,lcm(_a,_b));
        
        _b=(b+y-1)/y*y;
        _a=_b-b+a;
        ans=min(ans,lcm(_a,_b));
    }
    cout << ans << endl;
}