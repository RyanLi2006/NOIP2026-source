#include<bits/stdc++.h>
using namespace std;
int c,t,a,b,d;
int as,bs,cs;
int aa[11],bb[11],cc[21];
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(a%b==0){
            cout<<a<<endl;
            continue;
        }
        d=a-b;
        if(d>b){
            int temp=sqrt(d);
            for(int i=temp;i>=1;i--){
                if(d%i==0&&d/i>b){
                    a+=d/i-b;
                    b=d/i;
                    break;
                }
            }
            cout<<a<<endl;
            continue;
        }
        if(b%d){
            int temp=(b/d+1)*d;
            a+=temp-b;
            b=temp;
        }
        b/=d;
        as=0,bs=0,cs=0;
        memset(aa,0,sizeof(aa));
        memset(bb,0,sizeof(bb));
        memset(cc,0,sizeof(cc));
        while(a){
            aa[as]=a%10;
            a/=10;
            as++;
        }
        while(b){
            bb[bs]=b%10;
            b/=10;
            bs++;
        }
        for(int i=0;i<as;i++){
            for(int j=0;j<bs;j++){
                cc[i+j]+=aa[i]*bb[j];
                if(cc[i+j]>=10){
                    cc[i+j+1]+=cc[i+j]/10;
                    cc[i+j]%=10;
                }
            }
        }
        if(cc[as+bs-1])cs=as+bs;
        else cs=as+bs-1;
        for(int i=cs-1;i>=0;i--)cout<<cc[i];
        cout<<endl;
    }
    return 0;
}
