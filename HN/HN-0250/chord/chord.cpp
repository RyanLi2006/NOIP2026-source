#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long c,T;
    cin>>c>>T;
    while(T--){
        long long a,b;
        cin>>a>>b;
        if(max(a-b,b-a)==1||(c>=10&&c<=12)||min(a,b)==1){
            cout<<a*b<<endl;
            continue;
        }
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if((c>=16&&c<=18)){
            cout<<a*b<<endl;
            continue;
        }
        long long g=1;
        while(a%(g*10)==0&&b%(g*10)==0){
            g*=10;
        }
        a/=g;
        b/=g;
        long long d=0,ans=a*b;
        while(d<=max(a-b,b-a)){
            long long aa=a+d,bb=b+d;
            long long e=min(aa,bb);
            long long f=e;
            while((e%aa!=0||e%bb!=0)&&(e<=aa*bb)){
                e+=f;
            }
            ans=min(ans,e);
            d++;
        }
        cout<<ans*g<<endl;
    }
    return 0;
}
