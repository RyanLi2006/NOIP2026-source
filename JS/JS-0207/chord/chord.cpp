#include<bits/stdc++.h>
using namespace std;
#define MAXN 1000007
long long a,b,s,t,d,ans,x,C,T,c2,c[MAXN],topn;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>s>>t;
        a=max(s,t),b=min(s,t);
        d=a-b;
        ans=0,x=0;
        topn=0;
        if(d==0){cout<<a<<endl;continue;}
        else if(b==1){cout<<a<<endl;continue;}
        else if(d>b){
            x=-1;
            for(long long i=1;i*i<=d;i++)if(d%i==0)c[topn++]=i,c[topn++]=d/i;
            sort(c,c+topn);
            for(long long i=0;i<topn;i++){
                //cout<<c[i]<<endl;
                if(c[i]>=b){x=c[i]-b,c2=c[i];break;}
            }
            if(x==-1)x=d-b;
            ans=(a+x)*(b+x)/c2;
        }
        else if(d<=b){
            //cout<<d<<endl;
            //cout<<b/d<<endl;
            c2=(b+d-1)/d;
            //cout<<d*c2;
            x=d*c2-b;
            //cout<<x<<endl;
            ans=(a+x)*(b+x)/d;
        }
        cout<<ans<<endl;
    }
    return 0;
}
