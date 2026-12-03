#include<bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int a,int b){
    if(a%b==0)return b;
    else return gcd(b,a%b);
}
int minn=0,a,b;
void check(int t){
    int mink=(b+t-1)/t;
    int x=t*mink-b;
    minn=min(minn,(a+x)/t*(b+x));
}
void mian(){
    cin>>a>>b;
    minn=a/gcd(a,b)*b;
    if(a<b)swap(a,b);
    for(int i=1;i*i<=a-b;i++){
        if((a-b)%i)continue;
        check(i);
        check((a-b)/i);
    }
    cout<<minn<<"\n";
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int testid,t;
    cin>>testid>>t;
    while(t--)mian();
    return 0;
}