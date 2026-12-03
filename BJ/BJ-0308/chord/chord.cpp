#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int c,t;
long long a,b,ans,lc;
long long gcd(int a,int b){
    if(a==0 || b==0) return a+b;
    else return gcd(b,a%b);
}
long long lcm(int a,int b){
    return a/gcd(a,b)*b;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    if(c>=10 && c<=12){
        while(t--){
            cin >> a >> b;
            cout << a/gcd(a,b)*b << "\n";
        }
    }
    else if(c>=1 && c<=9){
        while(t--){
            cin >> a >> b;
            if(a<b) swap(a,b);
            lc=a/gcd(a,b)*b;
            ans=lc;
            for(int i=1;b+i<lc;i++){
             //   cout << ans << ' ';
                ans=min(ans,(a+i)/gcd(a+i,b+i)*(b+i));
            }
            cout << ans << "\n";
        }
    }
    else{
        while(t--){
            cin >> a >> b;
            if(a<b) swap(a,b);
            if(a==b){
                cout << a << "\n";
                continue;
            }
            else if(b==1){
                cout << a << "\n";
                continue;
            } 
            else{
                long long k=a-b;
                long long x;
                if(b%k==0) x=b;
                else x=k*(b/k+1);
                cout << min(lcm(a,b),lcm(x+a-b,x)) << "\n";
            }
        }
    }
}