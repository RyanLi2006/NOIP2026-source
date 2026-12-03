#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int C,T;
int a,b;
int lcm(int a,int b){
    return a/__gcd(a,b)*b;
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    /*for(int i=1;i<=50;i++){
        int ans=lcm(i,i+5);
        for(int j=1;j<=100;j++){
            ans=min(ans,lcm(i+j,i+j+5));
        }
        cout<<ans<<' ';
    }
    cout<<endl;
    for(int i=1;i<=50;i++){
        int ans=lcm(i,i+5);
        cout<<ans<<' ';
    }
    return 0;*/
    cin>>C>>T;
    while(T--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(lcm(a,b)==b){cout<<b<<endl;continue;}
        int len=b-a,ans=lcm(a,b);
        if(len==1){cout<<a*b<<endl;continue;}
        if(16<=C&&C<=18){
            int k=(a-1)%len+1,x=len-k;
            cout<<min(lcm(a,b),lcm(a+x,b+x))<<endl;
            continue;
        }
        if(len<=1e4){
            for(int i=1;i<len;i++){
                ans=min(ans,lcm(a+i,b+i));
            }
            cout<<ans<<endl;
            continue;
        }
        set<int> num;
        for(int i=1;i*i<=len;i++)
            if(!(len%i)){
                num.insert(i);
                num.insert(len/i);
            }
        if(a>=len){
            int k=(a-1)%len+1,x=len-k;
            cout<<min(lcm(a,b),lcm(a+x,b+x))<<endl;
            continue;
        }
        int k=*num.lower_bound(a),x=k-a;
        cout<<lcm(a+x,b+x)<<endl;
    }
    return 0;
}
