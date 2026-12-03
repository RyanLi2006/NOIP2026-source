#include<bits/stdc++.h>
#define rep(i,j,k) for(int i = (j);i<=(k);i++)
#define int long long
using namespace std;
int c,T;
int a,b;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin.tie(0); cout.tie(0);
    ios::sync_with_stdio(0);
    cin >> c >> T;
    while(T--){
        cin >> a >> b;
        if(a>b) swap(a,b);
        int ch = b-a,ans = 0;
        if(ch==0){
            ans = b;
        }else if(a<ch){
            if(ch%a==0){
                ans = b;
            }else{
                int mi = 1e18;
                for(int i = 1;i*i<=ch;i++){
                    if(ch%i==0){
                        if(i>a&&mi>(i-a)){
                            mi = i-a;
                        }
                        if((ch/i)>a&&mi>(ch/i-a)){
                            mi = ch/i-a;
                        }
                    }
                }
                ans = b+mi;
            }
        }else{
            if(a%ch==0){
                ans = a/ch*b;
            }else{
                ans = (a/ch+1)*(b+(a/ch+1)*ch-a);
            }
        }
        cout << ans <<"\n";
    }
    return 0;
}