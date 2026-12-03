#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    cin>>c>>t;
     while(t--){
        int a,b;
        cin>>a>>b;
        if(a % b == 0 || b % a == 0){
            cout<<max(a,b)<<endl;
            continue;
        }
        if(a % abs(a-b) == 0){
            cout<<a*b/abs(a-b)<<endl;
            continue; 
        }
        if(c < 16){
            int ans = a*b/__gcd(a,b);
            for(int i = 1;i<=abs(a-b);i++){
                if(abs(a-b) % i == 0){
                    ans = min(ans,(a + i - (a % i))*(b + i - (a % i))/i);
                }
            }
            cout<<ans<<endl;
        }else if(c < 19){
            cout<<min(a*b/__gcd(a,b),(a + abs(a-b) - (a % abs(a-b)))*(b + abs(a-b) - (a % abs(a-b)))/abs(a-b));
        }
        else{
            cout<<(a + abs(a-b) - (a % abs(a-b)))*(b + abs(a-b) - (a % abs(a-b)))/abs(a-b)<<endl;
        }
    }
    return 0;
}