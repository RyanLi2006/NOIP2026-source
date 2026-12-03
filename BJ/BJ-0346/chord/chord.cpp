#include<bits/stdc++.h>
using namespace std;
int C,T;
long long a,b,c,ans;
long long gcd(long long x,long long y){
    if(x%y==0)return y;
    return gcd(y,x%y);
}
void solve1(long long a,long long b){
    long long d=b-a;
    ans=a*b/gcd(a,b);
    for(int i=1;i<=d;i++){
        if(d%i!=0){
            continue;
        }
        long long ta=(a-1)/i+1,tb=(b-1)/i+1;
        ans=min(ans,ta*tb/gcd(ta,tb)*i);
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>a>>b;
        if(a>b){
            c=a,a=b,b=c;
        }
        if(a==b){
            ans=a;
        }else if(b-a==1){
            ans=1LL*a*b;
        }else if(C>15&&C<19){
            ans=((a-1)/(b-a)+1)*((a-1)/(b-a)+2)*(b-a);
        }else if(C<19){
            solve1(a,b);
        }
        cout<<ans<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
