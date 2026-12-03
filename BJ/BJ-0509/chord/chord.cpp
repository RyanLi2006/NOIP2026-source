#include <bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
int getans(int a,int b,int x){
    return (a+x)*(b+x)/__gcd(a+x,b+x);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin >> c >> t;
    while(t--){
        int a,b;
        cin >> a >> b;
        if(a<b){
            swap(a,b);
        }
        if(a==b){
            cout << a << endl;
            continue;
        }
        int ans=a*b/__gcd(a,b),B=sqrt(a-b);
        while(B*B<a-b){
            B++;
        }
        for(int i=1;i<=B;i++){
            if((a-b)%i==0){
                int tmp=b/i;
                while(tmp*i<b){
                    tmp++;
                }
                //cout << tmp << " " << i << " " << tmp*i-b << endl;
                ans=min(ans,getans(a,b,tmp*i-b));

                int mod2=(a-b)/i;
                tmp=b/mod2;
                while(tmp*mod2<b){
                    tmp++;
                }
                //cout << tmp << " " << mod2 << " " << tmp*mod2-b << endl;
                ans=min(ans,getans(a,b,tmp*mod2-b));
            }
        }
        cout << ans << endl;
        //return 0;
    }
    return 0;
}
