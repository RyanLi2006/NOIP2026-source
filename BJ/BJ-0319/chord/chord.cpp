#include <bits/stdc++.h>
#define int long long
using namespace std;

int cc,t;
int a,b;
int gcd(int x,int y){
    if(y==0) return x;
    return gcd(y,x%y);
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>cc>>t;
    while(t--){
        cin>>a>>b;
        if(a<b) swap(a,b);
        int c=a-b;
        if(a==b||a%b==0){
            cout<<a<<endl;
        }else if (c>=b){
            int ans=0;
            for(int i=1;i*i<=c;i++){
                if(c%i==0){
                    int d=c/i;
                    if(d<b) break;
                    ans=d-b;
                }
            }
            cout<<a+ans<<endl;
        }else{
            if(a-b==1) cout<<a*b<<endl;
            else{
                int ans;
                int base=c;
                for(int i=50;i>0;i--){
                    while((c+base*(1<<i))<b) c+=base*(1<<i);
                }
                if(c<b) c+=base;
                a+=(c-b);
                cout<<a*c/gcd(a,c)<<endl;
            }

        }
    }
    return 0;
}

