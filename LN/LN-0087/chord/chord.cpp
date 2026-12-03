#include<bits/stdc++.h>
using namespace std;
long long a,b;
long long dr[100100];
int dj=0;
int gcd1(long long a1,long long b1){
    if(a1==0)return b1;
    else return gcd1(b1%a1,a1);
}
int c,t;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        memset(dr,0,sizeof(dr));
        dj=0;
        if(a>b) swap(a,b);
        long long d=b-a;
        if(d==0){
            cout<<a<<endl;
        }
        else if(d==1){
            cout<<a*b<<endl;
        }
        else if(d%a==0) cout<<b<<endl;
        else{
            long long ans=a*b/gcd1(a,b);
            for(long long i=2;i*i<=d;i++){
                if(d%i==0){
                    dr[dj++]=i;
                }
            }
            long long a2,b2;
            for(int i=0;i<dj;i++){
                if(a%dr[i]!=0){
                    a2=a+dr[i]-a%dr[i];
                    b2=b+dr[i]-b%dr[i];
                }else{
                    a2=a;b2=b;
                }
                ans=min(ans,a2*b2/gcd1(a2,b2));
                if(a%(d/dr[i])!=0){
                    a2=a+d/dr[i]-a%(d/dr[i]);
                    b2=b+d/dr[i]-b%(d/dr[i]);
                }else{
                    a2=a;
                    b2=b;
                }
                ans=min(ans,a2*b2/gcd1(a2,b2));
            }
            a2=a+d-a%d;
            b2=b+d-b%d;
            ans=min(ans,a2*b2/gcd1(a2,b2));
            cout<<ans<<endl;
        }
    }
    return 0;
}
