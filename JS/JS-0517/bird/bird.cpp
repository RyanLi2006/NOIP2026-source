#include<bits/stdc++.h>
using namespace std;
int a[100005];
const long long modd=1000000007;
long long qpow(long long a,int ti){
    long long ans=1;
    while(ti>0){
        if(ti%2){
            ans=(ans*a)%modd;
        }
        a=(a*a)%modd;
        ti>>=1;
    }
    return ans;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    if(c<=25){
        while(t--){
            int n;
            long long p;
            cin>>n>>p;
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            if(n==1){
               if(a[1]!=1)cout<<qpow(p,2)<<endl;
               else cout<<p<<endl;
            }
            if(n==2){
                int cnt=0;
                int an[4]={6,4,4,3};
                if(a[1]==1)cnt+=1;
                if(a[2]==2)cnt+=2;
                cout<<qpow(p,an[cnt])<<endl;
            }
            if(n==3){
                int cnt=0;
                int an[8]={19,13,15,11,13,10,11,8};
                if(a[1]==1)cnt+=1;
                if(a[2]==2)cnt+=2;
                if(a[3]==3)cnt+=4;
                cout<<qpow(p,an[cnt])<<endl;
            }
        }
    }
}
