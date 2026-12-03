#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long n,m,cha;
void chk(long long x){
    long long cnt;
    long long ans=2147482432;
    for(int i=1;i*i<=x;++i){
        if(x%i==0){
            if(i>=n)ans=min((i-n),ans);
            if((x/i)>=n)ans=min(ans,(x/i)-n);
        }
    }
    if(ans==2147482432){
        long long p=(n+x-1)/x;
        cnt=p*(p+1)*x;
        long long t,num=n*m;
        while(m%n!=0){
            m=m-n;
            if(m<=n)t=m,m=n,n=t;
        }
        cnt=min(cnt,num/n);
    }
    else cnt=ans+m;
    cout<<cnt<<"\n";
    return;
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        if(n>m){
            long long k=n;
            n=m,m=k;
        }
        cha =m-n;
        if(m%n==0){
            cout<<m<<"\n";
            continue;
        }
        else {
            chk(cha);
            continue;
        }
    }
    return 0;
}
