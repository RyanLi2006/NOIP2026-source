#include<bits/stdc++.h>
using namespace std;
int cc,t;
long long minn(long long m,long long n,long long ans){
    if(n%m==0) return m;
    for(int i=2;i<=m/2+1;i++){
        if(m%i==0&&n%i==0){
            m=m/i;n=n/i;
            ans*=i;
            minn(m,n,ans);
        }
    }
    return ans;
}//999999900 1099999890 33333330
//
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>cc>>t;
    for(int x=0;x<t;x++){
        long long a,b;cin>>a>>b;
        long long c=0;
        if(a>=b){c=a;a=b;b=c;}
        if(b%a==0){
            cout<<b<<endl;
            continue;
        }
        if(b-a==1){
            cout<<a*b<<endl;
            continue;
        }
        long long cnt=minn(a,b,1);
        a=a/cnt;b=b/cnt;
        if(b-a==1){
            cout<<a*b*cnt<<endl;
            continue;
        }
        if(b<2*a){
            if(a%(b-a)==0) c=0;
            else c=(a/(b-a)+1)*(b-a)-a;
            int nm=minn(a+c,b+c,1);
            cout<<(a+c)*(b+c)*cnt/nm<<endl;
            continue;
        }
        else{
            if(a%(b-a)==0) c=0;
            else c=(a/(b-a)+1)*(b-a)-a;
            for(int i=0;i<=c;i++){
                if(b%a==0){
                    cout<<b*cnt<<endl;
                    break;
                }
                a++;b++;
            }
        }
    }
    return 0;
}
